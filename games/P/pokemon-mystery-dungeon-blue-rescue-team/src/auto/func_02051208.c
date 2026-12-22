/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0204f744();                     /* extern */

void func_02051208(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 7:
                func_0204f744(6);
                return;
            case 0:
            case 8:
                func_0204f744(1);
                break;
        }
    }
}
