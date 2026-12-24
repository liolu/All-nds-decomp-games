/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

void func_ov084_022244b8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = func_020ac0cc(&data_021ec67c, 8);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_020ac164(&data_021ec67c, 8);
    if (func_020ac164(&data_021ec67c, 8) != 0) {
        func_020ac070(&data_021ec67c, 8);
    }
}
