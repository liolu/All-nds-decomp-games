/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov027_022227dc;
extern M2C_UNK data_ov027_022227f0;

void func_ov027_02221548(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x34) == 1) {
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov027_022227f0, 0x46);
            } else {
                M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov027_022227dc, 0x46);
            }
        }
        func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
        func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), -1, 3, 1, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
    }
}
