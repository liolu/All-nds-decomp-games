/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac094();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov097_0222c7e0(void) {
    if ((func_020ac164(&data_021ec67c, 6) != 0) && (func_020ac0cc(&data_021ec67c, 6) == 0x11)) {
        func_020ac094(&data_021ec67c, 6);
        return 1;
    }
    return 0;
}
