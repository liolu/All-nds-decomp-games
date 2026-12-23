/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003328(); /* extern */
M2C_UNK func_020035dc();                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_0201116c();                   /* extern */
extern void *data_020f1008;
extern M2C_UNK data_020f100c;
extern M2C_UNK data_020f1430;
extern M2C_UNK func_02011180;

void func_020110e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_020f1008 == NULL) {
        data_020f1008 = arg0;
        func_0201116c(arg0 + 0xC4);
        func_0201116c(&data_020f100c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02003328(arg0, &func_02011180, arg0, &data_020f1430, 0x400, 0x14);
        func_020035dc(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
