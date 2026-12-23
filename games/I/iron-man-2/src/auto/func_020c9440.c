/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd80();       /* extern */
M2C_UNK func_0203fd9c();            /* extern */
s32 *func_0203fe84();               /* extern */
extern M2C_UNK data_02176cac;

void func_020c9440(u32 *arg0, u32 arg1) {
    s32 *temp_r0;

    func_0203fd80(arg0, &data_02176cac, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_0203fe84(arg0, &data_02176cac);
            if (temp_r0 != NULL) {
                *temp_r0 = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_0203fd9c(arg0, &data_02176cac);
        } while (arg1 < (u32) *arg0);
    }
}
