/* compiler: 1.2/base */
#include "ov123_cps.h"

/* NitroWiFi CPS_Startup: starts the TCP/IP stack and its two threads */
void func_ov123_0206c3f4(CPSConfig *config) {
    OSi_ReferSymbol(_SDK_UbiquitousCps);

    if (config->random_seed != 0) {
        MATH_InitRand32(&data_ov123_020da720, config->random_seed);
    } else {
        MATH_InitRand32(&data_ov123_020da720, func_0200fdf8());
    }

    if (config->alloc != NULL && config->free != NULL) {
        data_ov123_020da6c4 = config->alloc;
        data_ov123_020da6f0 = config->free;
    } else {
        data_ov123_020da6c4 = (CPSAllocFunc) func_ov123_0206c6b8;
        data_ov123_020da6f0 = (CPSFreeFunc) func_ov123_0206c6b8;
    }

    data_ov123_020da6c0 = config->mode;

    if (config->mymss != 0) {
        data_ov123_020da6ac = config->mymss;
    } else {
        data_ov123_020da6ac = 1500 - 20 - 20 /* CPS_MAX_MTU - IP header - TCP header */;
    }

    data_ov123_020da6e4 = config->requested_ip;
    data_ov123_020da6d4 = config->yield_wait;

    if (config->dhcp_callback != NULL) {
        data_ov123_020da6c8 = config->dhcp_callback;
    } else {
        data_ov123_020da6c8 = func_ov123_0206c6b8;
    }

    if (config->link_is_on != NULL) {
        data_ov123_020da6f8 = config->link_is_on;
    } else {
        data_ov123_020da6f8 = func_ov123_0206c6b0;
    }

    data_ov123_020da708 = config->lan_buf;
    data_ov123_020da70c = config->lan_buflen;
    data_ov123_020da6e0 = 0;
    data_ov123_020da6d8 = 0;

    data_ov123_020da6b8 = MATH_Rand32(&data_ov123_020da720, 5000 - 1024) + 1024;
    OS_GetMacAddress(data_ov123_020da710);
    data_ov123_020da6a8 = 0;
    OS_CreateThread(&data_ov123_020da95c, func_ov123_0206939c, NULL, data_ov123_020dbee0, TCPIP_STACK_SIZE,
                    data_ov123_020d50c0);
    OS_CreateThread(&data_ov123_020da89c, func_ov123_020680e0, NULL, data_ov123_020db6e0, SCAVENGER_STACK_SIZE,
                    data_ov123_020d50c0);
    OS_WakeupThreadDirect(&data_ov123_020da95c);
    OS_WakeupThreadDirect(&data_ov123_020da89c);
}
