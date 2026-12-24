/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_022101b0();                   /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_02212104();                      /* extern */
s32 func_ov001_02212130();                          /* extern */
extern M2C_UNK data_ov001_0221d8cc;
extern M2C_UNK func_ov001_0220d52c;

void func_ov001_0220d4fc(void) {
    if (func_ov001_02212130() == 0) {
        func_ov001_02211290(6);
        func_ov001_02212104();
        func_ov001_022101b0(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0xC));
        func_ov001_02206ee4(&func_ov001_0220d52c);
    }
}
