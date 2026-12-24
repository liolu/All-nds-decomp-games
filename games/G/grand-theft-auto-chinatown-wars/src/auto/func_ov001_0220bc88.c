/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern M2C_UNK func_ov001_0220bca4;

void func_ov001_0220bc88(void) {
    if (func_ov001_02203fb4() == 0) {
        func_ov001_02211290(6);
        func_ov001_02206ee4(&func_ov001_0220bca4);
    }
}
