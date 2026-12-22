/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020027f0();                 /* extern */
M2C_UNK func_02007904();                      /* extern */
M2C_UNK func_02007980();                         /* extern */
M2C_UNK func_02007b68();                            /* extern */
M2C_UNK func_02029ac4();                         /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_020385b0();                            /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_0204cae8();                     /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
M2C_UNK func_ov000_0213ef08();                      /* extern */
extern void *data_020e05f8;

void func_0204ba58(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    if (func_0202d3b8(data_020e05f8 + 0x68) == 0) {
        func_0202d2f8(data_020e05f8 + 0x68, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e05f8, s32 *, 0x60) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 10:
            func_02029ac4(0x14D);
            func_02007980(M2C_FIELD(data_020e05f8, s32 *, 0xC));
            func_02007b68();
            if (M2C_FIELD(data_020e05f8, u8 *, 0x12) != 0) {
                func_02007904(data_020e05f8 + 0x12);
            }
            func_020027f0(M2C_FIELD(data_020e05f8, s16 *, 8), data_020e05f8 + 0x10);
            func_020385b0();
            func_ov000_0213ef08();
            func_0204cae8(2);
            return;
        case 4:
            func_ov000_02138cc0(0);
            func_0204cae8(0xD);
            return;
        case 1:
            func_0204cae8(0xB);
            return;
    }
}
