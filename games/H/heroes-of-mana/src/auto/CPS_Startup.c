/* compiler: 1.2/base */
#include "ov123_cps.h"

/* NitroWiFi CPS_Startup: starts the TCP/IP stack and its two threads */
void CPS_Startup(CPSConfig *config) {
    OSi_ReferSymbol(_SDK_UbiquitousCps);

    if (config->random_seed != 0) {
        MATH_InitRand32(&data_ov123_020df240, config->random_seed);
    } else {
        MATH_InitRand32(&data_ov123_020df240, OS_GetTick());
    }

    if (config->alloc != NULL && config->free != NULL) {
        data_ov123_020df1e4 = config->alloc;
        data_ov123_020df210 = config->free;
    } else {
        data_ov123_020df1e4 = (CPSAllocFunc) empty_func;
        data_ov123_020df210 = (CPSFreeFunc) empty_func;
    }

    data_ov123_020df1e0 = config->mode;

    if (config->mymss != 0) {
        data_ov123_020df1cc = config->mymss;
    } else {
        data_ov123_020df1cc = 1500 - 20 - 20 /* CPS_MAX_MTU - IP header - TCP header */;
    }

    data_ov123_020df204 = config->requested_ip;
    data_ov123_020df1f4 = config->yield_wait;

    if (config->dhcp_callback != NULL) {
        data_ov123_020df1e8 = config->dhcp_callback;
    } else {
        data_ov123_020df1e8 = empty_func;
    }

    if (config->link_is_on != NULL) {
        data_ov123_020df218 = config->link_is_on;
    } else {
        data_ov123_020df218 = default_link_is_on;
    }

    data_ov123_020df228 = config->lan_buf;
    data_ov123_020df22c = config->lan_buflen;
    data_ov123_020df200 = 0;
    data_ov123_020df1f8 = 0;

    data_ov123_020df1d8 = MATH_Rand32(&data_ov123_020df240, 5000 - 1024) + 1024;
    OS_GetMacAddress(data_ov123_020df230);
    data_ov123_020df1c8 = 0;
    OS_CreateThread(&data_ov123_020df47c, CPSi_RecvThread, NULL, data_ov123_020e0a00, TCPIP_STACK_SIZE, data_ov123_020d9840);
    OS_CreateThread(&data_ov123_020df3bc, scavenger, NULL, data_ov123_020e0200, SCAVENGER_STACK_SIZE, data_ov123_020d9840);
    OS_WakeupThreadDirect(&data_ov123_020df47c);
    OS_WakeupThreadDirect(&data_ov123_020df3bc);
}
