/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0205f570();                     /* extern */
M2C_UNK func_02065f88();                            /* extern */

void func_0205c564(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 6:
                func_0205f570(0x4E);
                return;
            case 7:
            case 8:
                func_02065f88();
                func_0205f570(1);
                break;
        }
    }
}
