/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200e2a8();                            /* extern */
M2C_UNK func_0200e350();                          /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_020537fc();                            /* extern */
M2C_UNK func_02053918();                            /* extern */
M2C_UNK func_020554f4();                     /* extern */
extern void *data_020e0638;

void func_020547c8(void) {
    s32 sp0;

    sp0 = 0;
    func_02053918();
    func_0202d3b8(data_020e0638 + 0x7C);
    if (func_0202d3b8(data_020e0638 + 0x144) == 0) {
        func_0202d2f8(data_020e0638 + 0x144, &sp0);
    }
    switch (sp0) {                                  /* irregular */
        case 1:
        case 4:
            func_020554f4(0xC);
            return;
        case 3:
            func_020537fc();
            func_0200e350(M2C_FIELD(data_020e0638, u8 *, 0x10));
            func_0200e2a8();
            func_020554f4(8);
            return;
    }
}
