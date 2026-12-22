/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02008538();                                /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_020485d8();                     /* extern */
extern void *data_020e05ec;

void func_02047880(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        if (sp0 != 1) {
            M2C_FIELD(data_020e05ec, s32 *, 0x2C) = sp0;
        }
        switch (sp0) {                              /* irregular */
            case 4:
                M2C_FIELD(data_020e05ec, s32 *, 0x14) = 0x14;
                M2C_FIELD(data_020e05ec, s32 *, 0x18) = 0x14;
                func_020485d8(0x11);
                return;
            case 5:
                if (func_02008538() == 0) {
                    func_020485d8(0xF);
                    return;
                }
                func_020485d8(6);
                return;
            case 1:
                func_020485d8(1);
                break;
        }
    }
}
