/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02204008();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_0221170c();                          /* extern */
extern M2C_UNK func_ov001_0220e6b4;

void func_ov001_0220e68c(void) {
    if ((func_ov001_02203fb4() != -2) && (func_ov001_0221170c() != 1)) {
        func_ov001_02204008();
        func_ov001_02206ee4(&func_ov001_0220e6b4);
    }
}
