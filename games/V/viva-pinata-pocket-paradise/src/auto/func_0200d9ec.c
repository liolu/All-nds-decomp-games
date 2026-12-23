/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200da20();                    /* extern */
extern M2C_UNK data_020bb4e4;
extern s32 data_027e00c0;

void func_0200d9ec(void) {
    if (data_027e00c0 == 0x13) {
        func_0200da20(0, 0x4650);
    } else {
        func_0200da20(0, 0xA8C0);
    }
    M2C_FIELD(&data_020bb4e4, s32 *, 8) = 0;
}
