/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_020385b0();                            /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_020485d8();                     /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020e05ec;

void func_020474a8(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    if (func_0202d3b8(data_020e05ec + 0xA4) == 0) {
        func_0202d2f8(data_020e05ec + 0xA4, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e05ec, s32 *, 0x30) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 5:
            func_020385b0();
            func_020485d8(0x11);
            return;
        case 2:
            func_ov000_02138cc0(0);
            func_020485d8(0xE);
            return;
        case 1:
            func_020485d8(0xC);
            return;
    }
}
