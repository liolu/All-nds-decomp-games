/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern M2C_UNK func_ov001_0220e484;

void func_ov001_0220d690(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_02204398();
        func_ov001_02215510(1, 1);
        func_ov001_02215510(0, 0x14);
        func_ov001_02206ef0(2, 1);
        func_ov001_02206ee4(&func_ov001_0220e484);
    }
}
