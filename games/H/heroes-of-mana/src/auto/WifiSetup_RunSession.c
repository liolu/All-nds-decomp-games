/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 WifiSetup_RunSession(void) {
    s32 result;
    s32 retry;
    s32 done;
    s32 sock;
    u32 sentAt;
    u8 *payload;
    SockAddr localAddr;
    SockAddr remoteAddr;
    u32 type;
    u32 len;
    u32 now;

    sock          = 0;
    result        = -5;
    sentAt        = 0;
    retry         = 0;
    done          = 0;
    sSessionState = 1;
    while (done == 0 && sSimpleStartCancel == 0) {
        OS_Sleep(500);
        switch (sSessionState) {
            case 1:
                result = WifiSetup_FindSetupAccessPoint();
                if (result != 1) {
                    done = 1;
                    break;
                }
                sSimpleStartStatus = 3;
                WifiSetup_NotifyState();
                sSessionState = 2;
                break;
            case 2:
                result = WifiSetupLink_ConnectSelectedAp();
                if (result != 1) {
                    done = 1;
                    break;
                }
                sSessionState = 3;
                break;
            case 3:
                sock = SOC_Socket(2, 2, 0);
                if (sock < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                __builtin__clear(&localAddr, sizeof(SockAddr));
                localAddr.len    = 8;
                localAddr.family = 2;
                localAddr.port   = 0x1E6;
                localAddr.addr   = 0;
                result           = SOC_Bind(sock, &localAddr);
                if (result < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                sSessionState = 4;
                break;
            case 4:
                if (WifiSetup_GetTimeMs() >= sSimpleStartDeadline) {
                    SOC_Close(sock);
                    result = -3;
                    done   = 1;
                    break;
                }
                remoteAddr.len = 8;
                WifiSetup_BuildMacPair(sSessionSettingsBuf, &remoteAddr);
                if (SOC_RecvFrom(sock, sSessionRecvBuf, 0x800, 4, &remoteAddr) <= 0) {
                    break;
                }
                if (WifiSetup_CheckVersionReply(sSessionRecvBuf, sVersionString) == 0) {
                    break;
                }
                sSimpleStartDeadline = WifiSetup_GetTimeMs() + 30000;
                sSessionState        = 5;
                sSimpleStartStatus   = 4;
                WifiSetup_NotifyState();
                break;
            case 5:
                WifiSetup_SendSetupPacket(sock, &remoteAddr, sSessionRecvBuf,
                                          sSessionPacketLen = WifiSetup_BuildVersionRequest(sSessionRecvBuf));
                sentAt        = WifiSetup_GetTimeMs();
                sSessionState = 6;
                break;
            case 6:
                if (WifiSetup_GetTimeMs() >= sSimpleStartDeadline) {
                    SOC_Close(sock);
                    result = -4;
                    done   = 1;
                    break;
                }
                if (SOC_RecvFrom(sock, sSessionRecvBuf, 0x800, 4, &remoteAddr) > 0 &&
                    WifiSetup_ReadPacket(sSessionRecvBuf, 3, sRecordList, sSessionSettingsBuf) != 0) {
                    payload = WifiSetup_FirstRecord(sRecordList, &type, &len);
                    if (type != 0x101) {
                        break;
                    }
                    now = WifiSetup_GetTimeMs();
                    __memcpy(sSessionReplyBuf, payload, 8);
                    WifiSetup_MD5Hash(sSessionAckData, &now, 4);
                    retry                = 0;
                    sSessionState        = 7;
                    sSimpleStartStatus   = 5;
                    sSimpleStartDeadline = -1;
                    WifiSetup_NotifyState();
                    break;
                }
                if (WifiSetup_GetTimeMs() >= sentAt + 1000) {
                    sSessionState = 5;
                }
                break;
            case 7:
                sSessionPayload = WifiSetup_BuildSingleRecordList(sRecordList, 0x102, sSessionAckData, 8);
                WifiSetup_SendSetupPacket(sock, &remoteAddr, sSessionRecvBuf,
                                          sSessionPacketLen = WifiSetup_BuildPacket(sSessionRecvBuf, 4, sRecordList,
                                                                                    sSessionPayload, sSessionSettingsBuf));
                sentAt = WifiSetup_GetTimeMs();
                /* Reset the reply buffer before waiting for the next packet. */
                __builtin__clear(&sParsedSettings, sizeof(Blk254));
                sSessionState = 8;
                break;
            case 8:
                if (SOC_RecvFrom(sock, sSessionRecvBuf, 0x800, 4, &remoteAddr) > 0 &&
                    (sSessionPayload = WifiSetup_ReadPacket(sSessionRecvBuf, 5, sRecordList, sSessionReplyBuf)) != 0 &&
                    WifiSetup_ParseSettingsRecords(sRecordList) != 0) {
                    if (sReceivedSettings[0] != 0) {
                        data_ov123_020e3030 = 1;
                    } else {
                        data_ov123_020e3030 = 0;
                    }
                    retry         = 0;
                    sSessionState = 9;
                    break;
                }
                if (WifiSetup_GetTimeMs() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    SOC_Close(sock);
                    result = -2;
                    done   = 1;
                    break;
                }
                sSessionState = 7;
                break;
            case 9:
                sSessionPayload   = WifiSetup_BuildSingleRecordList(sRecordList, 0x301, &data_ov123_020e3030, 1);
                sSessionPacketLen = WifiSetup_BuildPacket(sSessionRecvBuf, 6, sRecordList, sSessionPayload, sSessionReplyBuf);
                if (WifiSetupLink_GetState() != 7) {
                    sentAt        = WifiSetup_GetTimeMs() + 1000;
                    retry         = 10;
                    sSessionState = 10;
                    break;
                }
                WifiSetup_SendSetupPacket(sock, &remoteAddr, sSessionRecvBuf, sSessionPacketLen);
                sentAt        = WifiSetup_GetTimeMs();
                sSessionState = 10;
                break;
            case 10:
                if (WifiSetup_GetTimeMs() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    done   = 1;
                    result = WifiSetup_StoreSimpleStartResult();
                } else {
                    sSessionState = 9;
                }
                break;
        }
    }
    if (sock != 0) {
        SOC_Close(sock);
    }
    if (sSimpleStartCancel != 0) {
        result = -8;
    }
    return result;
}
