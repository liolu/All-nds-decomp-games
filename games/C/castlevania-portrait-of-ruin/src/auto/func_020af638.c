/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ba34();                      /* extern */
M2C_UNK func_0209bd80(); /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_020af608();                         /* extern */
extern void *data_021cd3e0;
extern M2C_UNK func_020af6c0;

void func_020af638(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    if (data_021cd3e0 == NULL) {
        data_021cd3e0 = arg0;
        func_020af608(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_ip                      = (arg1 - 0xE4) & ~3;
        func_0209bd80(arg0, &func_020af6c0, arg0, arg0 + 0xE4 + temp_ip, temp_ip, 0);
        func_0209ba34(arg0);
    }
    func_0209d870(temp_r4);
}
