/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
s32 func_020461c8();                         /* extern */
M2C_UNK func_0204e4f4();                     /* extern */

void func_0204cdd8(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 17:
                if (func_020461c8(3) != 0) {
                    func_0204e4f4(0x31);
                    return;
                }
                func_0204e4f4(0x32);
                return;
            case 18:
                func_0204e4f4(4);
                return;
            case 10:
                func_0204e4f4(1);
                break;
        }
    }
}
