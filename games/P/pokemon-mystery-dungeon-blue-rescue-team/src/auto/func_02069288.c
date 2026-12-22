/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_020691cc();                     /* extern */

void func_02069288(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 1:
                func_020691cc(4);
                return;
            case 0:
            case 2:
                func_020691cc(8);
                break;
        }
    }
}
