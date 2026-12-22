/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200747c();                              /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_02036ec8();                     /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020decf8;
extern void *data_020e0534;

void func_02035554(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    if (func_0202d3b8(data_020e0534 + 0xA4) == 0) {
        func_0202d2f8(data_020e0534 + 0xA4, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e0534, s32 *, 0x2C) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 3:
            func_ov000_02138cc0(0);
            if (func_0200747c(M2C_FIELD(data_020e0534, u8 *, 0x1E)) == 0) {
                func_02036ec8(0xD);
                return;
            }
            if ((s32) (M2C_FIELD(data_020e0534, s32 *, 0x10) + M2C_FIELD(data_020decf8, s32 *, 0x234)) > 0x1869F) {
                func_02036ec8(0xE);
                return;
            }
            func_02036ec8(0x1E);
            return;
        case 7:
            func_ov000_02138cc0(0);
            func_02036ec8(0x1D);
            return;
        case 1:
            func_02036ec8(0x1B);
            return;
    }
}
