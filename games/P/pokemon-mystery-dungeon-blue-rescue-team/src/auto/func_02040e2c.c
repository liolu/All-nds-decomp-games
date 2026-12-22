/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_020421a4();                     /* extern */
extern void *data_020e05a4;

void func_02040e2c(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        M2C_FIELD(data_020e05a4, s32 *, 0x5C) = sp0;
        switch (sp0) {                              /* irregular */
            case 2:
                func_020421a4(0xE);
                return;
            case 11:
                func_020421a4(8);
                return;
            case 1:
                func_020421a4(0xC);
                break;
        }
    }
}
