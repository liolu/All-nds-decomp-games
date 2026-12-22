/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
M2C_UNK func_0205f570();                     /* extern */
extern void *data_020e06b0;

void func_0205f2ac(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        M2C_FIELD(data_020e06b0, s16 *, 0x6E8) = -1;
        switch (sp0) {                              /* irregular */
            case 0:
                func_0205f570(3);
                return;
            case 1:
                func_0205f570(4);
                return;
            case 23:
                func_0205f570(0x7B);
                return;
            case 8:
                func_0205f570(2);
                break;
        }
    }
}
