#include "m2c.h"

s32 func_02059628();                                /* extern */
s32 func_02059638();                          /* extern */
M2C_UNK func_02059660();             /* extern */
extern u16 data_020ec800;

void func_0208006c(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_02059628();
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        return;
    }
    if (((s32) data_020ec800 >= temp_r5) && ((u32) data_020ec800 < (u32) (temp_r5 + func_02059638(arg0)))) {
        return;
    }
    func_02059660(arg0, 1);
}
