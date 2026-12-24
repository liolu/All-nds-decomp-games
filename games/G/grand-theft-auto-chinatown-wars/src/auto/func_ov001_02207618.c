/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_02206f4c();                          /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK func_ov001_02207664;
extern M2C_UNK func_ov001_0220e484;

void func_ov001_02207618(void) {
    s32 temp_r0;

    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        temp_r0 = func_ov001_02206f4c();
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_ov001_02206ef0(0, 1);
                func_ov001_02206ee4(&func_ov001_02207664);
                return;
            case 1:
                func_ov001_02206ef0(1, 1);
                func_ov001_02206ee4(&func_ov001_0220e484);
                break;
        }
    }
}
