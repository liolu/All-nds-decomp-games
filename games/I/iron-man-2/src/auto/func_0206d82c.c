/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd80();       /* extern */
M2C_UNK func_0203fd9c();            /* extern */
void *func_0203fe84();              /* extern */
extern M2C_UNK data_021763c8;

void func_0206d82c(u32 *arg0, u32 arg1) {
    void *temp_r0;

    func_0203fd80(arg0, &data_021763c8, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_0203fe84(arg0, &data_021763c8);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, s32 *, 0) = 0;
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_0203fd9c(arg0, &data_021763c8);
        } while (arg1 < (u32) *arg0);
    }
}
