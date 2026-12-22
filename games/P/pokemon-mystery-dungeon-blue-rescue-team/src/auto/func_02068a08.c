/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02068458();                     /* extern */

void func_02068a08(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 6:
                func_02068458(0x11);
                return;
            case 0:
                func_02068458(5);
                break;
        }
    }
}
