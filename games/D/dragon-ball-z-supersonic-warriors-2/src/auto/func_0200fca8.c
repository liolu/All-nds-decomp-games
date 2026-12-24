/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f980();                                /* extern */
s32 func_0200f9f0();                                /* extern */
M2C_UNK func_020aff3c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 data_020cd520;

void func_0200fca8(void) {
    if (func_0200f9f0() == 0) {
        return;
    }
    if (func_0200f980() == 0) {
        return;
    }
    data_020cd520 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 1) {
        return;
    }
    data_020cd520 = 0;
    func_020aff3c(0xC, 0, 0);
}
