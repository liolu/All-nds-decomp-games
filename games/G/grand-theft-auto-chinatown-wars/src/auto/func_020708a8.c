/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070928();                      /* extern */
M2C_UNK func_02070980();                      /* extern */
M2C_UNK func_02070cf0();       /* extern */
s32 func_02070dec();                          /* extern */
s32 func_020db35c();                             /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020708a8(void *arg0) {
    s32 temp_r4;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xC7);
    if ((temp_r2 != 0) && (temp_r4                     = func_02070dec(arg0 + 0x14 + (0x14 * temp_r2)),
                           M2C_FIELD(arg0, u8 *, 0xC7) = (u8) (M2C_FIELD(arg0, u8 *, 0xC7) - 1),
                           func_02070cf0(arg0 + 0x14 + (0x14 * M2C_FIELD(arg0, u8 *, 0xC7)), 1, temp_r4,
                                         func_020db35c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0x298)),
                           (M2C_FIELD(arg0, u8 *, 0xC7) == 0))) {
        if (M2C_FIELD(arg0, s32 *, 0x10) == 2) {
            func_02070980(arg0);
            return;
        }
        func_02070928(arg0);
    }
}
