/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02007450();                              /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_02033d74();                     /* extern */
s32 func_02037ef8();                             /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020e052c;

void func_02032674(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    if (func_0202d3b8(data_020e052c + 0x6C) == 0) {
        func_0202d2f8(data_020e052c + 0x6C, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e052c, s32 *, 0x1C) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            func_ov000_02138cc0(0);
            if (func_02007450(M2C_FIELD(data_020e052c, u8 *, 0xE)) == 0) {
                func_02033d74(9);
                return;
            }
            if (func_02037ef8(M2C_FIELD(data_020e052c, s32 *, 0x10)) == 0) {
                func_02033d74(0xA);
                return;
            }
            func_02033d74(0x11);
            return;
        case 6:
            func_ov000_02138cc0(0);
            func_02033d74(0x10);
            return;
        case 1:
            func_02033d74(0xE);
            return;
    }
}
