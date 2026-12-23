/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200833c();                            /* extern */
s32 func_02009900();                             /* extern */
M2C_UNK func_02159aac();                            /* extern */
M2C_UNK func_0215b6cc();                   /* extern */
extern M2C_UNK data_021878cc;

void func_02064844(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x0AAAAAAAU) {
        func_0200833c();
    }
    temp_r0 = func_02009900(0x18 * arg1);
    if (temp_r0 == 0) {
        func_0215b6cc(&data_021878cc);
        func_02159aac();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
