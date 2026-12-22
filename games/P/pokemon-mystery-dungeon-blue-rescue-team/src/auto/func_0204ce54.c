/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0204e4f4();                     /* extern */

void func_0204ce54(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 8:
                func_0204e4f4(4);
                return;
            case 9:
                func_0204e4f4(0x32);
                return;
            case 10:
                func_0204e4f4(1);
                break;
        }
    }
}
