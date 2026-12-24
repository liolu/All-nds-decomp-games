/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008370();                    /* extern */
M2C_UNK func_02053bdc();                      /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov189_02234f6c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
    if (M2C_FIELD(arg0, u8 *, 0xA1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) == 0x3C) {
            func_02008370(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 0x1E);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xA4) == 0xA) {
        func_02008370(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 0x1E);
    }
    func_02053bdc(arg0);
}
