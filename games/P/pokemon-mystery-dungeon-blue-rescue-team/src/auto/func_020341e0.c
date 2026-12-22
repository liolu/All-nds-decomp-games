/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200706c();                      /* extern */
s32 func_02007450();                              /* extern */
M2C_UNK func_02007980();                         /* extern */
M2C_UNK func_02007b68();                            /* extern */
s32 func_02008538();                                /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_0202d6a8();             /* extern */
M2C_UNK func_02035210();                     /* extern */
s32 func_02037ef8();                             /* extern */
M2C_UNK func_020385b0();                            /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020e0530;

void func_020341e0(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    if (func_0202d3b8(data_020e0530 + 0x90) == 0) {
        func_0202d2f8(data_020e0530 + 0x90, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e0530, s32 *, 0x18) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            if (func_02007450(M2C_FIELD(data_020e0530, u8 *, 0xA)) == 0) {
                func_0202d6a8(data_020e0530 + 0x90, 1);
                return;
            }
            if (func_02037ef8(M2C_FIELD(data_020e0530, s32 *, 0xC)) == 0) {
                func_0202d6a8(data_020e0530 + 0x90, 1);
                return;
            }
            func_0200706c(data_020e0530 + 8);
            func_02007980(M2C_FIELD(data_020e0530, s32 *, 0xC));
            func_02007b68();
            if (func_02008538() == 0) {
                func_020385b0();
                func_02035210(1);
                return;
            }
            func_02035210(5);
            return;
        case 4:
            func_ov000_02138cc0(0);
            func_02035210(7);
            return;
        case 1:
            func_02035210(5);
            return;
    }
}
