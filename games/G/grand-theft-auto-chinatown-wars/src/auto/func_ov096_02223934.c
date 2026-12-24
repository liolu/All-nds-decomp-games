/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov096_02223934(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) == 0) &&
        ((func_020ac0cc(&data_021ec67c, 6) != 0x10) ||
         ((func_020ac0cc(&data_021ec67c, 6) == 0x10) && (func_020ac164(&data_021ec67c, 6) == 0)))) {
        if (func_020ac164(&data_021ec67c, 8) == 0) {
            return 1;
        }
        if (func_020ac0cc(&data_021ec67c, 8) != 0x15) {
            return 1;
        }
    }
    return 0;
}
