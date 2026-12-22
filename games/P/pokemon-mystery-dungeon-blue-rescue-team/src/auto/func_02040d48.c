/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_020421a4();                     /* extern */

void func_02040d48(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 13:
                func_020421a4(9);
                return;
            case 14:
                func_020421a4(0xA);
                return;
            case 15:
                func_020421a4(0xB);
                return;
            case 1:
                func_020421a4(1);
                break;
        }
    }
}
