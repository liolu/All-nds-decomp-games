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

    sock                = 0;
    result              = -5;
    sentAt              = 0;
    retry               = 0;
    done                = 0;
    data_ov123_020e302c = 1;
    while (done == 0 && data_ov123_020e3020 == 0) {
        OS_Sleep(500);
        switch (data_ov123_020e302c) {
            case 1:
                result = WifiSetup_FindSetupAccessPoint();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020e3048 = 3;
                WifiSetup_NotifyState();
                data_ov123_020e302c = 2;
                break;
            case 2:
                result = WifiSetupLink_ConnectSelectedAp();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020e302c = 3;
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
                data_ov123_020e302c = 4;
                break;
            case 4:
                if (WifiSetup_GetTimeMs() >= data_ov123_020dd55c) {
                    SOC_Close(sock);
                    result = -3;
                    done   = 1;
                    break;
                }
                remoteAddr.len = 8;
                WifiSetup_BuildMacPair(data_ov123_020e30bc, &remoteAddr);
                if (SOC_RecvFrom(sock, data_ov123_020e3d44, 0x800, 4, &remoteAddr) <= 0) {
                    break;
                }
                if (WifiSetup_CheckVersionReply(data_ov123_020e3d44, data_ov123_020e3060) == 0) {
                    break;
                }
                data_ov123_020dd55c = WifiSetup_GetTimeMs() + 30000;
                data_ov123_020e302c = 5;
                data_ov123_020e3048 = 4;
                WifiSetup_NotifyState();
                break;
            case 5:
                WifiSetup_SendSetupPacket(sock, &remoteAddr, data_ov123_020e3d44,
                                          data_ov123_020e3024 = WifiSetup_BuildVersionRequest(data_ov123_020e3d44));
                sentAt              = WifiSetup_GetTimeMs();
                data_ov123_020e302c = 6;
                break;
            case 6:
                if (WifiSetup_GetTimeMs() >= data_ov123_020dd55c) {
                    SOC_Close(sock);
                    result = -4;
                    done   = 1;
                    break;
                }
                if (SOC_RecvFrom(sock, data_ov123_020e3d44, 0x800, 4, &remoteAddr) > 0 &&
                    WifiSetup_ReadPacket(data_ov123_020e3d44, 3, data_ov123_020e3544, data_ov123_020e30bc) != 0) {
                    payload = WifiSetup_FirstRecord(data_ov123_020e3544, &type, &len);
                    if (type != 0x101) {
                        break;
                    }
                    now = WifiSetup_GetTimeMs();
                    __memcpy(data_ov123_020e30e4, payload, 8);
                    WifiSetup_MD5Hash(data_ov123_020e30ec, &now, 4);
                    retry               = 0;
                    data_ov123_020e302c = 7;
                    data_ov123_020e3048 = 5;
                    data_ov123_020dd55c = -1;
                    WifiSetup_NotifyState();
                    break;
                }
                if (WifiSetup_GetTimeMs() >= sentAt + 1000) {
                    data_ov123_020e302c = 5;
                }
                break;
            case 7:
                data_ov123_020e3044 = WifiSetup_BuildSingleRecordList(data_ov123_020e3544, 0x102, data_ov123_020e30ec, 8);
                WifiSetup_SendSetupPacket(sock, &remoteAddr, data_ov123_020e3d44,
                                          data_ov123_020e3024 =
                                              WifiSetup_BuildPacket(data_ov123_020e3d44, 4, data_ov123_020e3544,
                                                                    data_ov123_020e3044, data_ov123_020e30bc));
                sentAt = WifiSetup_GetTimeMs();
                /* Reset the reply buffer before waiting for the next packet. */
                __builtin__clear(&data_ov123_020e32f0, sizeof(Blk254));
                data_ov123_020e302c = 8;
                break;
            case 8:
                if (SOC_RecvFrom(sock, data_ov123_020e3d44, 0x800, 4, &remoteAddr) > 0 &&
                    (data_ov123_020e3044 =
                         WifiSetup_ReadPacket(data_ov123_020e3d44, 5, data_ov123_020e3544, data_ov123_020e30e4)) != 0 &&
                    WifiSetup_ParseSettingsRecords(data_ov123_020e3544) != 0) {
                    if (data_ov123_020e33f0[0] != 0) {
                        data_ov123_020e3010 = 1;
                    } else {
                        data_ov123_020e3010 = 0;
                    }
                    retry               = 0;
                    data_ov123_020e302c = 9;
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
                data_ov123_020e302c = 7;
                break;
            case 9:
                data_ov123_020e3044 = WifiSetup_BuildSingleRecordList(data_ov123_020e3544, 0x301, &data_ov123_020e3010, 1);
                data_ov123_020e3024 = WifiSetup_BuildPacket(data_ov123_020e3d44, 6, data_ov123_020e3544, data_ov123_020e3044,
                                                            data_ov123_020e30e4);
                if (WifiSetupLink_GetState() != 7) {
                    sentAt              = WifiSetup_GetTimeMs() + 1000;
                    retry               = 10;
                    data_ov123_020e302c = 10;
                    break;
                }
                WifiSetup_SendSetupPacket(sock, &remoteAddr, data_ov123_020e3d44, data_ov123_020e3024);
                sentAt              = WifiSetup_GetTimeMs();
                data_ov123_020e302c = 10;
                break;
            case 10:
                if (WifiSetup_GetTimeMs() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    done   = 1;
                    result = WifiSetup_StoreSimpleStartResult();
                } else {
                    data_ov123_020e302c = 9;
                }
                break;
        }
    }
    if (sock != 0) {
        SOC_Close(sock);
    }
    if (data_ov123_020e3020 != 0) {
        result = -8;
    }
    return result;
}
