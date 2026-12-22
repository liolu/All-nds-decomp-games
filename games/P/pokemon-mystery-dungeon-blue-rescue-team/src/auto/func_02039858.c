/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0203a14c();                     /* extern */

void func_02039858(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 4:
                func_0203a14c(8);
                return;
            case 5:
                func_0203a14c(7);
                break;
        }
    }
}
