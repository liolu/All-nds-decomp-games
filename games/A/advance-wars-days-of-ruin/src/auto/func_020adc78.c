#include "m2c.h"

M2C_UNK func_01ffaacc(); /* extern */
s32 func_020adc4c();                                /* extern */
extern M2C_UNK data_02101f0c;
extern u16 **data_027e00c4;
extern u16 **data_027e01d8;

void func_020adc78(void) {
    u16 **temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    if (func_020adc4c() != 0) {
        func_01ffaacc(0x7C, 0xB0, (u16) ((0x3FF & (0x140 >> ((u32) (**data_027e01d8 << 0x11) >> 0x1E))) | 0x6000),
                      &data_02101f0c, 0);
        func_01ffaacc(0xBC, 0xB0, (u16) ((0x3FF & (0x148 >> ((u32) (**data_027e01d8 << 0x11) >> 0x1E))) | 0x6000),
                      &data_02101f0c, 0);
        func_01ffaacc(0x7C, 0xB8, (u16) ((0x3FF & (0x150 >> ((u32) (**data_027e01d8 << 0x11) >> 0x1E))) | 0x6000),
                      &data_02101f0c, 0);
        func_01ffaacc(0xBC, 0xB8, (u16) ((0x3FF & (0x158 >> ((u32) (**data_027e01d8 << 0x11) >> 0x1E))) | 0x6000),
                      &data_02101f0c, 0);
    }
    data_027e01d8 = temp_r4;
}
