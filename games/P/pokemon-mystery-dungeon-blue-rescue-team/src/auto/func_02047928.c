/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                           /* extern */
s32 func_020472a8();                                /* extern */
M2C_UNK func_020485d8();                     /* extern */
extern void *data_020e05ec;

void func_02047928(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        if (sp0 != 1) {
            M2C_FIELD(data_020e05ec, s32 *, 0x28) = sp0;
        }
        switch (sp0) {                              /* irregular */
            case 3:
                if (func_020472a8() != 0) {
                    func_020485d8(5);
                    return;
                }
                func_020485d8(0x16);
                return;
            case 2:
                func_020485d8(2);
                return;
            case 1:
                func_020485d8(3);
                break;
        }
    }
}
