/* compiler: 1.2/base */
#include "ov123_cps.h"

/* NitroWiFi CPS_Startup: starts the TCP/IP stack and its two threads */
void func_ov123_02070568(CPSConfig *config) {
    OSi_ReferSymbol(_SDK_UbiquitousCps);

    if (config->random_seed != 0) {
        MATH_InitRand32(&data_ov123_020df220, config->random_seed);
    } else {
        MATH_InitRand32(&data_ov123_020df220, func_0200f510());
    }

    if (config->alloc != NULL && config->free != NULL) {
        data_ov123_020df1c4 = config->alloc;
        data_ov123_020df1f0 = config->free;
    } else {
        data_ov123_020df1c4 = (CPSAllocFunc) func_ov123_0207082c;
        data_ov123_020df1f0 = (CPSFreeFunc) func_ov123_0207082c;
    }

    data_ov123_020df1c0 = config->mode;

    if (config->mymss != 0) {
        data_ov123_020df1ac = config->mymss;
    } else {
        data_ov123_020df1ac = 1500 - 20 - 20 /* CPS_MAX_MTU - IP header - TCP header */;
    }

    data_ov123_020df1e4 = config->requested_ip;
    data_ov123_020df1d4 = config->yield_wait;

    if (config->dhcp_callback != NULL) {
        data_ov123_020df1c8 = config->dhcp_callback;
    } else {
        data_ov123_020df1c8 = func_ov123_0207082c;
    }

    if (config->link_is_on != NULL) {
        data_ov123_020df1f8 = config->link_is_on;
    } else {
        data_ov123_020df1f8 = func_ov123_02070824;
    }

    data_ov123_020df208 = config->lan_buf;
    data_ov123_020df20c = config->lan_buflen;
    data_ov123_020df1e0 = 0;
    data_ov123_020df1d8 = 0;

    data_ov123_020df1b8 = MATH_Rand32(&data_ov123_020df220, 5000 - 1024) + 1024;
    OS_GetMacAddress(data_ov123_020df210);
    data_ov123_020df1a8 = 0;
    OS_CreateThread(&data_ov123_020df45c, func_ov123_0206d510, NULL, data_ov123_020e09e0, TCPIP_STACK_SIZE,
                    data_ov123_020d9820);
    OS_CreateThread(&data_ov123_020df39c, func_ov123_0206c1e0, NULL, data_ov123_020e01e0, SCAVENGER_STACK_SIZE,
                    data_ov123_020d9820);
    OS_WakeupThreadDirect(&data_ov123_020df45c);
    OS_WakeupThreadDirect(&data_ov123_020df39c);
}
