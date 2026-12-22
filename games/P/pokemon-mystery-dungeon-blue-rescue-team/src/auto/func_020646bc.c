/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02063ba8();                     /* extern */

void func_020646bc(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 5:
                func_02063ba8(9);
                return;
            case 0:
            case 7:
                func_02063ba8(0x12);
                break;
        }
    }
}
