/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02042570();       /* extern */
M2C_UNK func_0204258c();            /* extern */
s32 *func_02042668();               /* extern */
extern M2C_UNK data_020d4830;

void func_02073c80(u32 *arg0, u32 arg1) {
    s32 *temp_r0;

    func_02042570(arg0, &data_020d4830, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_02042668(arg0, &data_020d4830);
            if (temp_r0 != NULL) {
                *temp_r0 = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_0204258c(arg0, &data_020d4830);
        } while (arg1 < (u32) *arg0);
    }
}
