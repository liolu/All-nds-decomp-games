/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020075b0();                   /* extern */
extern s32 data_021721b8;
extern M2C_UNK data_027e0118;

void func_0200eabc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD1) != 0) {
        M2C_FIELD(arg0, u32 *, 0xD4) = 0U;
        M2C_FIELD(arg0, u8 *, 0xD1)  = 0U;
        data_021721b8                = (data_021721b8 & 0xFFF0FFF0) | 0x10008;
        if (arg1 != 0) {
            M2C_FIELD(arg0, u32 *, 0xD4) = (u32) (0x10008U >> 4);
            func_020075b0(&data_027e0118);
        }
    }
}
