/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern M2C_UNK func_ov001_0220d830;

void func_ov001_0220d810(void) {
    if (func_ov001_02203fb4() == 0) {
        func_ov001_022112d4();
        func_ov001_02211290(7);
        func_ov001_02206ee4(&func_ov001_0220d830);
    }
}
