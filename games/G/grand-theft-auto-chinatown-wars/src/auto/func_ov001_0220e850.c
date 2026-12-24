/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203f94();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
void *func_ov001_022109ac();                        /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
extern M2C_UNK data_ov001_0221d8ec;
extern M2C_UNK func_ov001_0220e8a4;

void func_ov001_0220e850(void) {
    if (func_ov001_02214d44(1) == 0) {
        if ((M2C_FIELD(M2C_FIELD(&data_ov001_0221d8ec, void **, 4), u8 *, 0x1D) == 1) &&
            ((M2C_FIELD(&data_ov001_0221d8ec, u8 *, 0) == 3) || (M2C_FIELD(func_ov001_022109ac(), u8 *, 0xE7) != 0xFF))) {
            func_ov001_02203f94();
        }
        func_ov001_02214d5c(3, 1, 1, 8);
        func_ov001_02214d5c(3, 0, 0x14, 8);
        func_ov001_02206ee4(&func_ov001_0220e8a4);
    }
}
