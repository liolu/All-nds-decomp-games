/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02008504();                              /* extern */
s32 func_02008538();                                /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_02033d74();                     /* extern */
M2C_UNK func_0203b73c();                            /* extern */
M2C_UNK func_0203b8a8();                            /* extern */
extern void *data_020e052c;

void func_02032594(void) {
    s32 sp0;

    sp0 = 0;
    func_0203b8a8();
    if (func_0202d3b8(data_020e052c + 0x6C) == 0) {
        func_0202d2f8(data_020e052c + 0x6C, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e052c, s32 *, 0x20) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 3:
            if (func_02008538() >= 0x14) {
                func_0203b73c();
                func_02033d74(6);
                return;
            }
            if (func_02008504(M2C_FIELD(data_020e052c, u8 *, 0xE)) != 0) {
                func_02033d74(0x18);
                return;
            }
            func_02033d74(0x1B);
            return;
        case 6:
            func_02033d74(0x1A);
            return;
        case 1:
            func_02033d74(0x17);
            return;
    }
}
