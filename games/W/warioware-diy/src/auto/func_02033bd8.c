/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 *func_020059b4();                      /* extern */
s32 func_020059d8();                       /* extern */
extern M2C_UNK data_020c97d8;

s32 func_02033bd8(void) {
    if ((u32) *func_020059b4(&data_020c97d8) < 0x20U) {
        return 0;
    }
    if ((u32) *func_020059b4(&data_020c97d8) >= 0xE0U) {
        return 0;
    }
    if ((u32) M2C_FIELD(func_020059b4(&data_020c97d8), u16 *, 2) < 0x20U) {
        return 0;
    }
    if ((u32) M2C_FIELD(func_020059b4(&data_020c97d8), u16 *, 2) >= 0xA0U) {
        return 0;
    }
    return func_020059d8(&data_020c97d8);
}
