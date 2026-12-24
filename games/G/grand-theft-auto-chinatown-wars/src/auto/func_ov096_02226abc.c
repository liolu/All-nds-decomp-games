/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov096_02226abc(void) {
    if ((func_020ac0cc(&data_021ec67c, 6) == 0x10) && (func_020ac164(&data_021ec67c, 6) == 0xBB8)) {
        return 1;
    }
    return 0;
}
