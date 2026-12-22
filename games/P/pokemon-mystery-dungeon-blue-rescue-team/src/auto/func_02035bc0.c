/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02006cac();                            /* extern */
M2C_UNK func_02006d34();                          /* extern */
M2C_UNK func_02006d4c();                          /* extern */
M2C_UNK func_02006f74();                            /* extern */
M2C_UNK func_02006ffc();                          /* extern */
M2C_UNK func_02007014();                          /* extern */
M2C_UNK func_02007688();                         /* extern */
M2C_UNK func_02007904();                            /* extern */
M2C_UNK func_02029ac4();                     /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_02036ec8();                     /* extern */
extern void *data_020e0534;

void func_02035bc0(void) {
    s32 sp0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 5:
                func_02007688(0 - M2C_FIELD(data_020e0534, s32 *, 0x10));
                if (M2C_FIELD(data_020e0534, u8 *, 4) != 0) {
                    func_02006ffc(M2C_FIELD(data_020e0534, u8 *, 0x1F));
                    func_02007904();
                    func_02007014(M2C_FIELD(data_020e0534, u8 *, 0x1F));
                    func_02006f74();
                } else {
                    func_02006d34(M2C_FIELD(data_020e0534, u8 *, 0x20));
                    func_02007904();
                    func_02006d4c(M2C_FIELD(data_020e0534, u8 *, 0x20));
                    func_02006cac();
                }
                func_02029ac4(0x14C);
                func_02036ec8(0x11);
                return;
            case 1:
            case 6:
                func_02036ec8(0x10);
                break;
        }
    }
}
