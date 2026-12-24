/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207150();                   /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern s8 data_ov001_0221d8a8;
extern M2C_UNK func_ov001_02209468;

void func_ov001_02209588(s32 arg0) {
    func_ov001_022112d4();
    if (arg0 == 0) {
        data_ov001_0221d8a8 = 1;
        func_ov001_02211290(0x10);
    } else {
        data_ov001_0221d8a8 = 2;
        func_ov001_02211290(0x12);
    }
    func_ov001_02207150(0);
    func_ov001_02206ee4(&func_ov001_02209468);
}
