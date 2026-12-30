/* compiler: 1.2/base */
#include "ov123_cps.h"

/* NitroWiFi CPS_Startup: starts the TCP/IP stack and its two threads */
void CPS_Startup(CPSConfig *config) {
    OSi_ReferSymbol(_SDK_UbiquitousCps);

    if (config->random_seed != 0) {
        MATH_InitRand32(&sCpsRandContext, config->random_seed);
    } else {
        MATH_InitRand32(&sCpsRandContext, OS_GetTick());
    }

    if (config->alloc != NULL && config->free != NULL) {
        sCpsAlloc = config->alloc;
        sCpsFree  = config->free;
    } else {
        sCpsAlloc = (CPSAllocFunc) empty_func;
        sCpsFree  = (CPSFreeFunc) empty_func;
    }

    sCpsMode = config->mode;

    if (config->mymss != 0) {
        sCpsMss = config->mymss;
    } else {
        sCpsMss = 1500 - 20 - 20 /* CPS_MAX_MTU - IP header - TCP header */;
    }

    sRequestedIp = config->requested_ip;
    sYieldWait   = config->yield_wait;

    if (config->dhcp_callback != NULL) {
        sDhcpCallback = config->dhcp_callback;
    } else {
        sDhcpCallback = empty_func;
    }

    if (config->link_is_on != NULL) {
        sLinkIsOn = config->link_is_on;
    } else {
        sLinkIsOn = default_link_is_on;
    }

    sRecvBuf         = config->lan_buf;
    sRecvBufSize     = config->lan_buflen;
    sRecvBufReadPos  = 0;
    sRecvBufWritePos = 0;

    sEphemeralPort = MATH_Rand32(&sCpsRandContext, 5000 - 1024) + 1024;
    OS_GetMacAddress(sMyMac);
    sIpConflict = 0;
    OS_CreateThread(&sCpsRecvThread, CPSi_RecvThread, NULL, sSoclConfig, TCPIP_STACK_SIZE, sCpsThreadPriority);
    OS_CreateThread(&sScavengerThread, scavenger, NULL, data_ov123_020e01e0, SCAVENGER_STACK_SIZE, sCpsThreadPriority);
    OS_WakeupThreadDirect(&sCpsRecvThread);
    OS_WakeupThreadDirect(&sScavengerThread);
}
