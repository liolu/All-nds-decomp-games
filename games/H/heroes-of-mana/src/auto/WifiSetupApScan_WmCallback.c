/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020e46cc;
void WifiSetupApScan_AddResults(void *obj);
s32 WifiSetupApScan_StartScan(void);
void OS_Terminate(void);

void WifiSetupApScan_WmCallback(u8 *obj) {
    u8 *q;
    s32 t;
    if (*(u16 *) (obj + 2) != 0) {
        return;
    }
    q = data_ov123_020e46cc + 0x1000;
    if (q[0xE4C] != 0) {
        return;
    }
    if (*(u16 *) obj != 0x26) {
        return;
    }
    t = *(u16 *) (obj + 8);
    if (t == 4) {
        goto L4;
    }
    if (t != 5) {
        goto Ld;
    }
    WifiSetupApScan_AddResults(obj);
    WifiSetupApScan_StartScan();
    return;
L4:
    WifiSetupApScan_StartScan();
    return;
Ld:
    OS_Terminate();
}
