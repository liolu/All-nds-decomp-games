/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0204b38c();                     /* extern */

void func_0204a2b8(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 1:
            case 3:
                func_0204b38c(2);
                return;
            case 2:
                func_0204b38c(8);
                break;
        }
    }
}
