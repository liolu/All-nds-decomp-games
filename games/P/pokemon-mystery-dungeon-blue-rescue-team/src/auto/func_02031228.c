/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_02031460();                     /* extern */

void func_02031228(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 2:
                func_02031460(4);
                return;
            case 1:
            case 3:
                func_02031460(0);
                break;
        }
    }
}
