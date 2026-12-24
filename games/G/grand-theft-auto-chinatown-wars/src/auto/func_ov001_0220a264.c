/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203f94();                      /* extern */
M2C_UNK func_ov001_02204018();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
extern M2C_UNK data_ov001_0221d8b8;
extern M2C_UNK func_ov001_0220a2b0;

void func_ov001_0220a264(void) {
    if (func_ov001_02214d44(1) == 0) {
        if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x54) != 0) {
            func_ov001_02203f94();
        } else {
            func_ov001_02204018();
        }
        func_ov001_02214d5c(3, 1, 1, 8);
        func_ov001_02214d5c(3, 0, 0x1D, 8);
        func_ov001_02206ee4(&func_ov001_0220a2b0);
    }
}
