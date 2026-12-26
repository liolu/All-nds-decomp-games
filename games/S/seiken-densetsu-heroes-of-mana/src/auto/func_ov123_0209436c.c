/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_CreateThread(void *, M2C_UNK *, void *, void *, s32, s32); /* extern */
M2C_UNK OS_WakeupThreadDirect(void *);              /* extern */
s32 func_0200e18c(void *);                          /* extern */
extern void *data_ov123_020dcb70;
extern M2C_UNK func_ov123_020933dc;

void func_ov123_0209436c(void) {
    if ((M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1188) != 0) && (func_0200e18c(data_ov123_020dcb70 + 0x111C) == 0)) {
        return;
    }
    OS_CreateThread(data_ov123_020dcb70 + 0x111C, &func_ov123_020933dc, data_ov123_020dcb70, data_ov123_020dcb70 + 0x1000,
                    0x1000, 0x10);
    OS_WakeupThreadDirect(data_ov123_020dcb70 + 0x111C);
}
