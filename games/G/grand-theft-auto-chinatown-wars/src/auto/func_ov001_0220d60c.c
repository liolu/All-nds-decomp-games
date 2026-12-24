/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211f00(); /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK func_ov001_0220d640;

void func_ov001_0220d60c(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_02211f00(0x44, 5, 1, -1, 0);
        func_ov001_02206ee4(&func_ov001_0220d640);
    }
}
