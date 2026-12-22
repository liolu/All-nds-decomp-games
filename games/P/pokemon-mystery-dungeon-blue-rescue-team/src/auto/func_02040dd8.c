/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_020421a4();                     /* extern */

void func_02040dd8(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 16:
                func_020421a4(0xE);
                return;
            case 1:
            case 17:
                func_020421a4(0xC);
                break;
        }
    }
}
