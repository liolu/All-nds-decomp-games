/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_022164d8();  /* extern */
extern M2C_UNK data_ov001_0221d8ac;
extern M2C_UNK func_ov001_0220972c;
extern M2C_UNK func_ov001_02209910;

void func_ov001_022096f8(void) {
    if (func_ov001_02203fb4() != -2) {
        M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4) = func_ov001_022164d8(1, &func_ov001_02209910, 0, 0x78);
        func_ov001_02206ee4(&func_ov001_0220972c);
    }
}
