/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_022079e4();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern M2C_UNK func_ov001_0220740c;
extern M2C_UNK func_ov001_022078e0;

void func_ov001_022078a8(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02203fb4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov001_02211290(7);
            func_ov001_02206ee4(&func_ov001_0220740c);
            return;
        case 1:
            func_ov001_02211290(6);
            func_ov001_022079e4();
            func_ov001_02206ee4(&func_ov001_022078e0);
            return;
    }
}
