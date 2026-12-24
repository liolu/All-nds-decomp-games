/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210ca10();                                /* extern */
M2C_UNK func_0210ca98();                            /* extern */
M2C_UNK func_ov001_02204804();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220bd6c();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern s8 data_ov001_0221d8fc;
extern M2C_UNK func_ov001_0220f438;

void func_ov001_0220f4e0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0210ca10();
    if (temp_r0 != 0) {
        func_ov001_02204804();
        func_ov001_022112d4();
        if (temp_r0 > 0) {
            data_ov001_0221d8fc = 1;
            func_ov001_02211290(0x11);
        } else {
            func_0210ca98();
            func_ov001_0220bd6c();
            func_ov001_02211290(0x12);
        }
        func_ov001_02206ee4(&func_ov001_0220f438);
        func_ov001_02216540(0, arg0);
    }
}
