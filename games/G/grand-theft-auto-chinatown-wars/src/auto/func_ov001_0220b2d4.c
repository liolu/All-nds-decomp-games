/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02205e74();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
extern M2C_UNK func_ov001_0220b2ec;

void func_ov001_0220b2d4(void) {
    if (func_ov001_02205e74() != 0x1F) {
        func_ov001_02206ee4(&func_ov001_0220b2ec);
    }
}
