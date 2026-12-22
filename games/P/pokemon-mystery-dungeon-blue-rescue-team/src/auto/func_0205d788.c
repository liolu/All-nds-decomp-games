/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02021f80();    /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0205f354();                            /* extern */
M2C_UNK func_0205f570();                     /* extern */
extern void *data_020e06b0;

void func_0205d788(void) {
    M2C_UNK sp0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        func_02021f80(data_020e06b0 + 0x5CC, 0, 3);
        M2C_FIELD(data_020e06b0, s8 *, 0x5CE) = 0;
        M2C_FIELD(data_020e06b0, s8 *, 0x5CD) = 1;
        M2C_FIELD(data_020e06b0, s8 *, 0x5CC) = 0;
        if (M2C_FIELD(data_020e06b0, s32 *, 0x44) == 0) {
            temp_r0 = M2C_FIELD(data_020e06b0, s32 *, 0x40);
            switch (temp_r0) {                      /* irregular */
                case 7:
                    func_0205f570(0x70);
                    return;
                case 6:
                    func_0205f570(0x53);
                    return;
            }
        } else {
            func_0205f354();
            func_0205f570(0x6E);
        }
    }
}
