/* compiler: 1.2/base -O1 -thumb */
#include "m2c.h"
#include "ov123_state.h"
typedef struct {
    s16 a;
    s16 b;
} P2;

s32 AOSS_FD_SET();
s32 AOSS_FD_ZERO();
s32 AOSS_Ntohs();
s16 AOSS_Htons();
s32 AOSS_Htonl();
s32 AOSS_Close();
s32 AOSS_Bind();
s32 AOSS_Socket();
s32 AOSS_Setsockopt();
s32 AOSS_Select();
s32 AOSS_Recvfrom();
s32 AOSS_Memset();
s32 AOSS_Disconnect();
s32 AOSS_SetIPAddr();
s32 AOSS_SendMessage();
s32 AOSS_RecvMessage();
s32 AOSS_StatusExclusion();
s32 AOSS_MakeSendSeqID();
s32 AOSS_SetApInfo();
s32 AOSS_CheckAp();
s32 AOSS_SeqDataCopy();
s32 AOSS_GetError();
s32 AOSS_SetError();
s32 AOSS_DataInit();
s32 AOSS_Release();
s32 AOSS_IpSta();
s32 AOSS_Free();
s32 *AOSS_Malloc();
s32 AOSS_Sleep();
s32 WLLA_ConnectAp();
s32 WLLA_SearchAp();
extern s32 sAossSocket;
extern P2 data_ov123_020d8d40;
extern s32 *sAossWorkBuf;
extern s32 *sAossApDesc;
extern s32 *sAossSeqNo;
extern AossContext sAossContext;

typedef struct {
    u8 len;
    u8 family;
    s16 port;
    u32 addr;
} SockAddr;
typedef struct {
    s32 a;
    s32 b;
} S8;
typedef struct {
    s32 a;
    s32 pad[3];
    s32 e;
} S14;
s32 AOSS_InitMain(void *params) {
    AossClientParam *config;
    s32 timeoutUsec;
    s32 timeoutMs;
    s32 step;
    s32 nextStep;
    s32 staIp;
    s32 *work;
    s32 timeoutSec;
    s32 invalidSocket;
    s32 **pp;
    s32 zero;
    s32 searchResult;
    s16 retryParams[4];
    s32 broadcastOpt;
    s32 recvRetryCount;
    u8 fromAddr[8];
    s32 fromLen;
    u8 readFds[8];
    S8 timeout;
    SockAddr sockAddr;
    u8 seqIdBuf[0x18];
    u8 apInfo[0x3C];
    S14 sendAddr;
    s16 timeoutParam;
    s16 sleepMs;
    s16 connectTry;
    s16 qb;
    s16 qa;
    s32 *linkStatus2;
    s32 *linkStatus3;
    s32 *linkStatus;
    s32 *apListBuf;
    s32 connectResult2;
    s32 ipAddr;
    s32 newSocket2;
    s32 checkResult3;
    s32 connectResult3;
    s32 newSocket3;
    s32 checkResult;
    s32 connectResult;
    s32 newSocket;
    s32 scanResult;
    s32 checkResult2;
    s32 unusedTmp;
    s32 retries;
    s32 searchTry;
    s32 result;
    s32 searchTry2;
    s32 recvLen;
    u32 unusedTmp2;

    config              = params;
    *(P2 *) retryParams = data_ov123_020d8d40;
    {
        s16 *p = &retryParams[2];
        step   = 0;
        p[0]   = 0;
        p[1]   = 0;
    }
    broadcastOpt   = 1;
    recvRetryCount = 0;
    staIp          = 0;
    AOSS_Memset(seqIdBuf, step, 0x18);
    retryParams[0] = (u16) config->unk_106;
    if ((s16) retryParams[0] == -1) {
        retryParams[0] = 0xAU;
    }
    retryParams[2] = (s16) config->unk_10A;
    if (retryParams[2] == -1) {
        retryParams[2] = 0xA;
    }
    retryParams[1] = (u16) config->unk_108;
    if ((s16) retryParams[1] == -1) {
        retryParams[1] = 0x64U;
    }
    retryParams[3] = (s16) config->unk_10C;
    if (retryParams[3] == -1) {
        retryParams[3] = 0x64;
    }
    timeoutParam = config->unk_10E;
    timeoutMs    = timeoutParam;
    if (timeoutParam == -1) {
        timeoutMs = 0x7D0;
    }
    AOSS_DataInit(config);
    if ((sAossContext.unk_8 & 1) != 1) {
        AOSS_SetError(0x13);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    searchTry = 0;
    AOSS_StatusExclusion(0);
    sleepMs = (s16) retryParams[1];
loop_13:
    if (sAossWorkBuf != NULL) {
        AOSS_Free();
        sAossWorkBuf = NULL;
    }
    if (WLLA_SearchAp(&sAossWorkBuf) == -1) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    checkResult = AOSS_CheckAp(sAossWorkBuf);
    if (checkResult == 4) {
        M2C_FIELD(config, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (checkResult != 0) {
        if (searchTry >= (s16) retryParams[0]) {
            M2C_FIELD(config, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(sleepMs);
        searchTry = (s16) (searchTry + 1);
        goto loop_13;
    }
    AOSS_StatusExclusion(1);
    AOSS_Memset(apInfo, 0, 0x3C);
    if (AOSS_SetApInfo(apInfo) != 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    linkStatus  = AOSS_Malloc(0x58);
    sAossApDesc = linkStatus;
    if (linkStatus == NULL) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(linkStatus, 0, 0x58);
    connectTry = 0;
    if ((s32) (s16) * (s16 *) ((u8 *) retryParams + connectTry) > 0) {
        qa = connectTry;
        qb = connectTry;
    loop_29:
        connectResult = WLLA_ConnectAp(apInfo, sAossApDesc);
        if (connectResult == ~qb) {
            M2C_FIELD(config, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((connectResult == 0) && ((connectResult != 0) || (*sAossApDesc == 1))) ||
            (AOSS_Sleep(sleepMs), connectTry += 1, ((s32) connectTry >= (s16) * (s16 *) ((u8 *) retryParams + qa)))) {
            goto block_35;
        }
        goto loop_29;
    }
block_35:
    if (connectTry == (s16) retryParams[0]) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_SetIPAddr(0xC0A80B65, -0x100, 0xC0A80B65) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Release();
    AOSS_MakeSendSeqID(3, seqIdBuf, ((u8 *) config) + 0x110);
    newSocket   = AOSS_Socket(2, 2, 0);
    sAossSocket = newSocket;
    if (newSocket < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(newSocket, 0xFFFF, 1, &broadcastOpt, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sockAddr, 0, 8);
    sockAddr.family = 2;
    sockAddr.addr   = AOSS_Htonl(0xC0A80B65);
    sockAddr.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(sAossSocket, &sockAddr, 8) < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    zero          = 0;
    pp            = &sAossWorkBuf;
    invalidSocket = ~zero;
loop_46:
    work = sAossSeqNo;
    AOSS_Memset(&sendAddr, 0, 0x14);
    sendAddr.e  = 0xC0A80B65;
    sendAddr.a  = -0x3F57F4FF;
    timeoutSec  = timeoutMs / 1000;
    timeoutUsec = timeoutMs % 1000;
    timeoutUsec = timeoutUsec * 1000;
loop_47:
    if (step != 1) {
        goto block_90;
    }
    if (sAossContext.unk_18 == 1) {
        goto block_90;
    }
    if (sAossSocket != -1) {
        AOSS_Close(sAossSocket);
    }
    sAossSocket = invalidSocket;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    apListBuf = AOSS_Malloc(0x58);
    *pp       = apListBuf;
    if (apListBuf == NULL) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
loop_59:
    if (*pp != NULL) {
        AOSS_Free();
        *pp = NULL;
    }
    scanResult   = WLLA_SearchAp(pp);
    searchResult = scanResult;
    if (scanResult == -1) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    checkResult2 = AOSS_CheckAp(*pp);
    if (checkResult2 == 4) {
        M2C_FIELD(config, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (checkResult2 != 0) {
        if ((s32) connectTry >= (s16) retryParams[0]) {
            M2C_FIELD(config, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(sleepMs);
        connectTry += 1;
        goto loop_59;
    }
    if (searchResult == -1) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    linkStatus2 = AOSS_Malloc(0x58);
    sAossApDesc = linkStatus2;
    if (linkStatus2 == NULL) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(linkStatus2, 0, 0x58);
    connectTry = 0;
    if ((s32) (s16) retryParams[0] > 0) {
    loop_74:
        connectResult2 = WLLA_ConnectAp(apInfo, sAossApDesc);
        if (connectResult2 == -1) {
            M2C_FIELD(config, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((connectResult2 == 0) && ((connectResult2 != 0) || (*sAossApDesc == 1))) ||
            (AOSS_Sleep(sleepMs), connectTry += 1, ((s32) connectTry >= (s16) retryParams[0]))) {
            goto block_80;
        }
        goto loop_74;
    }
block_80:
    if (connectTry == (s16) retryParams[0]) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    ipAddr = AOSS_IpSta(sAossContext.unk_10, sAossContext.unk_14);
    staIp  = ipAddr;
    if (AOSS_SetIPAddr(ipAddr, sAossContext.unk_14, ipAddr) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    sAossContext.unk_18 = 1;
    AOSS_Release();
    newSocket2  = AOSS_Socket(2, 2, 0);
    sAossSocket = newSocket2;
    if (newSocket2 < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(newSocket2, 0xFFFF, 1, &broadcastOpt, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sockAddr, 0, 8);
    sockAddr.family = 2;
    sockAddr.addr   = AOSS_Htonl(staIp);
    sockAddr.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(sAossSocket, &sockAddr, 8) < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
block_90:
    if (AOSS_SendMessage(step, &sendAddr, seqIdBuf, sAossSocket) == -1) {
        AOSS_SetError(step + 0x1000);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(work, 0, 0x5F8);
    AOSS_FD_ZERO(readFds);
    AOSS_FD_SET(sAossSocket, readFds);
    timeout.a = timeoutSec;
    timeout.b = timeoutUsec;
    if (AOSS_Select(sAossSocket + 1, readFds, 0, 0, &timeout) <= 0) {
        retries        = recvRetryCount + 1;
        recvRetryCount = retries;
        if (retries > (s32) retryParams[2]) {
            if (step == 0) {
                AOSS_SetError(0xF);
            } else if (step == 1) {
                AOSS_SetError(0x10);
            } else {
                AOSS_SetError(0x11);
            }
            result = -1;
            goto block_153;
        }
        AOSS_Sleep(retryParams[3]);
        goto loop_47;
    }
    fromLen                   = 8;
    recvLen                   = AOSS_Recvfrom(sAossSocket, (u8 *) work + 0xC, 0x5DC, 0, fromAddr, &fromLen);
    M2C_FIELD(work, s32 *, 0) = sAossSocket;
    M2C_FIELD(work, s32 *, 4) = AOSS_Ntohs((u16) recvLen);
    nextStep                  = AOSS_RecvMessage(step, work, &recvRetryCount, seqIdBuf, sAossSocket);
    if (nextStep == 0x64) {
        result = 0;
        goto block_153;
    }
    if (nextStep == -1) {
        result = -1;
        goto block_153;
    }
    if (step == nextStep) {
        goto block_eq;
    }
    if (nextStep != 2) {
        goto block_144;
    }
    if (sAossSocket != -1) {
        AOSS_Close(sAossSocket);
    }
    sAossSocket = invalidSocket;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    searchTry2 = 0;
    AOSS_StatusExclusion(4);
loop_115:
    if (*pp != NULL) {
        AOSS_Free();
        *pp = NULL;
    }
    if (WLLA_SearchAp(pp) == -1) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    checkResult3 = AOSS_CheckAp(*pp);
    if (checkResult3 == 4) {
        M2C_FIELD(config, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (checkResult3 != 0) {
        if (searchTry2 >= (s16) retryParams[0]) {
            M2C_FIELD(config, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(sleepMs);
        searchTry2 = (s16) (searchTry2 + 1);
        goto loop_115;
    }
    linkStatus3 = AOSS_Malloc(0x58);
    sAossApDesc = linkStatus3;
    if (linkStatus3 == NULL) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(linkStatus3, 0, 0x58);
    connectTry = 0;
    if ((s32) (s16) retryParams[0] > 0) {
    loop_128:
        connectResult3 = WLLA_ConnectAp(apInfo, sAossApDesc);
        if (connectResult3 == -1) {
            M2C_FIELD(config, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((connectResult3 == 0) && ((connectResult3 != 0) || (*sAossApDesc == 1))) ||
            (AOSS_Sleep(sleepMs), connectTry += 1, ((s32) connectTry >= (s16) retryParams[0]))) {
            goto block_134;
        }
        goto loop_128;
    }
block_134:
    if (connectTry == (s16) retryParams[0]) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_SetIPAddr(staIp, sAossContext.unk_14, staIp) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Release();
    newSocket3  = AOSS_Socket(2, 2, 0);
    sAossSocket = newSocket3;
    if (newSocket3 < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(newSocket3, 0xFFFF, 1, &broadcastOpt, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sockAddr, 0, 8);
    sockAddr.family = 2;
    sockAddr.addr   = AOSS_Htonl(staIp);
    sockAddr.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(sAossSocket, &sockAddr, 8) < 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
block_144:
    step = nextStep;
    goto loop_46;
block_eq:
    step = nextStep;
    if (recvRetryCount > (s32) retryParams[2]) {
        if (nextStep == 0) {
            AOSS_SetError(0xF);
        } else if (nextStep == 1) {
            AOSS_SetError(0x10);
        } else {
            AOSS_SetError(0x11);
        }
        result = -1;
        goto block_153;
    }
    AOSS_Sleep(retryParams[3]);
    goto loop_46;
block_153:
    if (sAossSocket != -1) {
        AOSS_Close(sAossSocket);
    }
    sAossSocket = -1;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (result != 0) {
        s32 st;
        switch (AOSS_GetError()) {
            case 0xF:
                st = 3;
                break;
            case 0x10:
                st = 4;
                break;
            case 0x11:
                st = 5;
                break;
            case 0x14:
                st = 7;
                break;
            case 0x15:
                st = 8;
                break;
            default:
                st = 0xF;
                break;
        }
        M2C_FIELD(config, s8 *, 0x116) = st;
        AOSS_Release();
        return -1;
    }
    if (AOSS_SeqDataCopy(config) != 0) {
        M2C_FIELD(config, s8 *, 0x116) = 6;
        AOSS_Release();
        return -1;
    }
    return 0;
}
