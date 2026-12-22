/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02069624();                     /* extern */

void func_020696f8(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 2:
                func_02069624(1);
                return;
            case 0:
            case 3:
                func_02069624(5);
                break;
        }
    }
}
