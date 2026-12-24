/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204018();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02207358();                          /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
M2C_UNK func_ov001_02211f00(); /* extern */
extern s8 data_ov001_0221d8e4;
extern M2C_UNK func_ov001_0220dfb4;
extern M2C_UNK func_ov001_0220e0f0;

void func_ov001_0220e098(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02207358();
    switch (temp_r0) {                              /* irregular */
        case 1:
            data_ov001_0221d8e4 = 1;
            func_ov001_02206ee4(&func_ov001_0220dfb4);
            return;
        case 4:
            data_ov001_0221d8e4 = 0;
            func_ov001_022112d4();
            func_ov001_02211290(9);
            func_ov001_02211f00(0xD, 1, 1, -1, 0);
            func_ov001_02204018();
            func_ov001_02206ee4(&func_ov001_0220e0f0);
            return;
    }
}
