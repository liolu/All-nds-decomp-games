/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov053_02224bfc(void) {
    if ((func_020ac0cc(&data_021ec67c, 8) == 0x15) && (func_020ac164(&data_021ec67c, 8) > 4)) {
        return 1;
    }
    return 0;
}
