/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

void func_ov096_02226798(void *arg0) {
    if (func_020ac164(&data_021ec67c, 6) > 0) {
        M2C_FIELD(arg0, s8 *, 0x854)  = 1;
        M2C_FIELD(arg0, s32 *, 0x84C) = func_020ac0cc(&data_021ec67c, 6);
        M2C_FIELD(arg0, s32 *, 0x850) = func_020ac164(&data_021ec67c, 6);
    } else {
        M2C_FIELD(arg0, s8 *, 0x854) = 0;
    }
    func_020abffc(&data_021ec67c, 0x10, 0xBB8, 1);
    M2C_FIELD(arg0, s8 *, 0x941) = 1;
}
