/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201c1c8();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0205f354();                            /* extern */
M2C_UNK func_0205f570();                     /* extern */
extern void *data_020e06b0;

void func_0205eb2c(void) {
    M2C_UNK sp0;
    s16 var_r0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        if (M2C_FIELD(data_020e06b0, s32 *, 0x44) == 0) {
            temp_r0 = M2C_FIELD(data_020e06b0, s32 *, 0x6D8);
            switch (temp_r0) {                      /* irregular */
                case 3:
                    func_0205f570(0x17);
                    return;
                case 17:
                    func_0205f570(0x38);
                    return;
                case 18:
                    if (func_0201c1c8() != 0) {
                        var_r0 = M2C_FIELD(data_020e06b0, s16 *, 0x14E);
                    } else {
                        var_r0 = M2C_FIELD(data_020e06b0, s16 *, 0xDE);
                    }
                    if (var_r0 != 0) {
                        func_0205f570(0x41);
                        return;
                    }
                    func_0205f570(0x42);
                    return;
                case 4:
                    func_0205f570(0x2C);
                    return;
            }
        } else {
            func_0205f354();
            func_0205f570(8);
        }
    }
}
