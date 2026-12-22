/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02001e74();               /* extern */
M2C_UNK func_020a78d0();                            /* extern */
M2C_UNK func_020aaedc();                   /* extern */
extern M2C_UNK data_020bfd68;

void func_02001e14(void *arg0, u32 arg1) {
    if (arg1 > 0x3FFFFFFFU) {
        func_020aaedc(&data_020bfd68);
        func_020a78d0();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_02001e74(arg0 + 8, arg1, 0);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
