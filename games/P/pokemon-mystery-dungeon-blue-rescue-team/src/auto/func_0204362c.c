/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_02042af4();                            /* extern */
M2C_UNK func_0204453c();                     /* extern */
extern void *data_020decf8;
extern void *data_020e05bc;

void func_0204362c(void) {
    s32 sp0;
    s32 temp_r1;

    sp0 = 0;
    func_02042af4();
    if (func_0202d3b8(data_020e05bc + 0x8C) == 0) {
        func_0202d2f8(data_020e05bc + 0x8C, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e05bc, s32 *, 0x18) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            temp_r1 = M2C_FIELD(data_020decf8, s32 *, 0x234);
            if (temp_r1 == 0) {
                func_0204453c(6);
                return;
            }
            if ((s32) M2C_FIELD(data_020e05bc, s32 *, 0xC) > temp_r1) {
                func_0204453c(0x13);
                return;
            }
            func_0204453c(0x11);
            return;
        case 4:
            func_0204453c(0x10);
            return;
        case 1:
            func_0204453c(0xA);
            return;
    }
}
