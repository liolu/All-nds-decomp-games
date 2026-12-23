/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b68();       /* extern */
M2C_UNK func_02057b84();            /* extern */
void *func_02057c60();              /* extern */
extern M2C_UNK data_020f1584;

void func_02046be4(u32 *arg0, u32 arg1) {
    void *temp_r0;

    func_02057b68(arg0, &data_020f1584, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            temp_r0 = func_02057c60(arg0, &data_020f1584);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, s32 *, 0) = 0;
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_02057b84(arg0, &data_020f1584);
        } while (arg1 < (u32) *arg0);
    }
}
