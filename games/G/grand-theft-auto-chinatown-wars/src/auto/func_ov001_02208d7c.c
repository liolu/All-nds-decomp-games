/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_0220713c();                          /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK func_ov001_02208d9c;

void func_ov001_02208d7c(void) {
    if ((func_ov001_02214d44(0) == 0) && (func_ov001_0220713c() != 0)) {
        func_ov001_02206ee4(&func_ov001_02208d9c);
    }
}
