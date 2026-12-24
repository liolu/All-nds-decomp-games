/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220444c();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_022072f0();                      /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK func_ov001_0220df30;

void func_ov001_0220df04(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_022072f0();
        func_ov001_0220444c(1);
        func_ov001_02206ee4(&func_ov001_0220df30);
    }
}
