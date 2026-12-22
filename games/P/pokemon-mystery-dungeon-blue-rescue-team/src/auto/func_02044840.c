/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02007980();                         /* extern */
s32 func_02008538();                                /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_020385b0();                            /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_02045444();                     /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020e05c0;

void func_02044840(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    func_0202d3b8(data_020e05c0 + 0x54);
    if (func_0202d3b8(data_020e05c0 + 0x11C) == 0) {
        func_0202d2f8(data_020e05c0 + 0x11C, &sp0);
    }
    switch (sp0) {                                  /* irregular */
        case 1:
        case 3:
            func_02045444(1);
            return;
        case 2:
            func_02007980(M2C_FIELD(data_020e05c0, s32 *, 0x4C));
            if (func_02008538() == 0) {
                func_ov000_02138cc0(0);
                func_020385b0();
                func_02045444(0x14);
                return;
            }
            func_02045444(1);
            return;
    }
}
