#include "m2c.h"

s32 func_0208c2ec();                         /* extern */

void func_020bb2b8(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x27);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 0x200);
            M2C_FIELD(arg0, s16 *, 0x18) = 0x80;
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x80;
            M2C_FIELD(arg0, u8 *, 0x27)  = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
        /* fallthrough */
        case 1:
            M2C_FIELD(arg0, s16 *, 0x18) = (s16) (func_0208c2ec(0xA) + 0x80);
            M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (func_0208c2ec(8) + 0x80);
            return;
    }
}
