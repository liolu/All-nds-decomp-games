/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbfdc();                   /* extern */
M2C_UNK func_01ffd1f0();                 /* extern */
M2C_UNK func_0200e5b4();                    /* extern */
M2C_UNK func_020182f0();            /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_020773d4(); /* extern */
s32 func_02078114();             /* extern */
M2C_UNK func_02082718();          /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_020a34e8;
extern s32 data_027e00d0;
extern M2C_UNK data_027e0150;

void func_0201848c(void *arg0) {
    if (!(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        M2C_FIELD(arg0, s32 *, 0x3FC) =
            func_01ffbfdc(M2C_FIELD(arg0, s32 *, 0x3FC), M2C_FIELD(arg0, s32 *, 0x400), data_020a34e8);
        func_01ffd1f0(arg0 + 0x38, func_020887c4(M2C_FIELD(arg0, s32 *, 0x3FC), M2C_FIELD(arg0, s32 *, 0x38)));
        if (M2C_FIELD(arg0, s32 *, 0x3FC) == M2C_FIELD(arg0, s32 *, 0x400)) {
            func_02082718(0x534, 0x60, 0xC00, 0);
            func_020182f0(arg0, M2C_FIELD(arg0, s32 *, 0x420), func_02078114(&data_027e0150, 1, 4));
            func_020773d4(data_027e00d0, 0xE, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                          M2C_FIELD(arg0, s32 *, 0x34));
            func_0200e5b4(M2C_FIELD(arg0, s32 *, 0x130), 0x1B);
            func_02076fc8(arg0);
        }
    }
}
