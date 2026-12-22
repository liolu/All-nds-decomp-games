/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
s32 func_020461c8();                         /* extern */
M2C_UNK func_0205f570();                     /* extern */
extern void *data_020e06b0;

void func_0205de04(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 15:
                if (func_020461c8(3) != 0) {
                    func_0205f570(0x25);
                    return;
                }
                func_0205f570(0x26);
                return;
            case 16:
                if (M2C_FIELD(data_020e06b0, s32 *, 0x6D4) == 0xE) {
                    func_0205f570(9);
                    return;
                }
                func_0205f570(5);
                return;
            case 8:
                func_0205f570(1);
                break;
        }
    }
}
