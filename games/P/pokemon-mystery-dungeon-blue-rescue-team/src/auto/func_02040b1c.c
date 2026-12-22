/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02001058();                             /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
s32 func_020402c8();                                /* extern */
M2C_UNK func_020421a4();                     /* extern */
M2C_UNK func_02046bd0();                            /* extern */
extern void *data_020e05a4;

void func_02040b1c(void) {
    s32 sp0;

    sp0 = 0;
    func_02046bd0();
    if (func_0202d3b8(data_020e05a4 + 0xDC) == 0) {
        func_0202d2f8(data_020e05a4 + 0xDC, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e05a4, s32 *, 0x60) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 17:
        case 1:
            func_020421a4(0x10);
            return;
        case 3:
            if (func_02001058(M2C_FIELD(M2C_FIELD(data_020e05a4, void **, 0x10), s16 *, 6)) == 0x19E) {
                func_020421a4(0x1C);
                return;
            }
            if (func_020402c8() != 0) {
                func_020421a4(0x1B);
                return;
            }
            func_020421a4(0x14);
            return;
        case 4:
            func_020421a4(0x1E);
            return;
        case 11:
            func_020421a4(0x12);
            return;
        case 12:
            func_020421a4(0x13);
        /* fallthrough */
            return;
    }
}
