/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac070();              /* extern */
s32 func_020ada1c();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov025_022242c4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x444) == 0) {
        M2C_FIELD(arg0, u8 *, 0x444) = 1U;
        func_020ac070(&data_021ec67c, 4);
        if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, u8 *, 0x38) != 0)) {
            func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
    }
}
