/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

void func_ov025_02222f00(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x444) = 0;
    if (func_020ac164(&data_021ec67c, 4) > 0) {
        M2C_FIELD(arg0, s8 *, 0x38)  = 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = func_020ac0cc(&data_021ec67c, 4);
        M2C_FIELD(arg0, s32 *, 0x40) = func_020ac164(&data_021ec67c, 4);
        func_020ac070(&data_021ec67c, 4);
    } else {
        M2C_FIELD(arg0, s8 *, 0x38) = 0;
    }
    func_020abffc(&data_021ec67c, 8, 0x1F4, 0);
}
