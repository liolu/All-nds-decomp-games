/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204018();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02207358();                          /* extern */
M2C_UNK func_ov001_022073c8();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
M2C_UNK func_ov001_02211f00(); /* extern */
extern s8 data_ov001_0221d8dc;
extern M2C_UNK func_ov001_0220db04;
extern M2C_UNK func_ov001_0220dc68;

void func_ov001_0220dbd8(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02207358();
    switch (temp_r0) {                              /* irregular */
        case 3:
            data_ov001_0221d8dc = 1;
            func_ov001_022112d4();
            func_ov001_022073c8();
            func_ov001_02206ee4(&func_ov001_0220db04);
            return;
        case 4:
            data_ov001_0221d8dc = 0;
            func_ov001_022112d4();
            func_ov001_02211290(9);
            func_ov001_02211f00(0xD, 1, 1, -1, 0);
            func_ov001_02204018();
            func_ov001_02206ee4(&func_ov001_0220dc68);
            return;
        case 5:
            data_ov001_0221d8dc = 0;
            func_ov001_022112d4();
            func_ov001_02211290(0x12);
            func_ov001_02211f00(0xE, 1, 1, -1, 0);
            func_ov001_02204018();
            func_ov001_02206ee4(&func_ov001_0220dc68);
            return;
    }
}
