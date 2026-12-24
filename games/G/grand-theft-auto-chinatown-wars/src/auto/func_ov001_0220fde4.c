/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern u8 data_ov001_0221d90c;
extern M2C_UNK func_ov001_0220fe18;

void func_ov001_0220fde4(void) {
    if ((data_ov001_0221d90c == 0) && (func_ov001_02203fb4() == 0)) {
        data_ov001_0221d90c = 2;
        func_ov001_022112d4();
        func_ov001_02211290(7);
        func_ov001_02206ee4(&func_ov001_0220fe18);
    }
}
