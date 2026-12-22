/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_0203d358();                     /* extern */
extern void *data_020e0584;

void func_0203ce28(void) {
    s32 sp0;

    sp0 = 0;
    if (func_0202d3b8(data_020e0584 + 0x18) == 0) {
        func_0202d2f8(data_020e0584 + 0x18, &sp0);
        M2C_FIELD(data_020e0584, s32 *, 0x14) = sp0;
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            func_0203d358(3);
            return;
        case 3:
            func_0203d358(6);
            return;
        case 1:
            func_0203d358(2);
            return;
    }
}
