/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02008538();                                /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_0202d6a8();             /* extern */
M2C_UNK func_02035210();                     /* extern */
s32 func_0203b2e4();                         /* extern */
s32 func_0203b348();                         /* extern */
extern void *data_020e0530;

void func_0203473c(void) {
    s32 sp0;

    sp0 = 0;
    if (func_0202d3b8(data_020e0530 + 0x90) == 0) {
        func_0202d2f8(data_020e0530 + 0x90, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e0530, s32 *, 0x14) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            if ((func_02008538() == 0) || (func_0203b2e4(0) != 0)) {
                func_0202d6a8(data_020e0530 + 0x90, 1);
                return;
            }
            func_02035210(4);
            return;
        case 3:
            if (func_0203b348(1) != 0) {
                func_0202d6a8(data_020e0530 + 0x90, 1);
                return;
            }
            func_02035210(0xA);
            return;
        case 1:
            func_02035210(3);
            return;
    }
}
