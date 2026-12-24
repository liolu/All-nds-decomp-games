/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204b10();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK func_ov001_0220accc;

void func_ov001_0220aca8(void) {
    if (func_ov001_02214d44(1) == 0) {
        func_ov001_02204b10();
        func_ov001_02211290(0x15);
        func_ov001_02206ee4(&func_ov001_0220accc);
    }
}
