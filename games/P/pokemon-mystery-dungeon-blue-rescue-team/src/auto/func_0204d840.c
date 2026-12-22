/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_0204e2e8();                            /* extern */
M2C_UNK func_0204e4f4();                     /* extern */
extern void *data_020e05fc;

void func_0204d840(void) {
    M2C_UNK sp0;
    s32 temp_r0;

    if (func_0202edac(&sp0) == 0) {
        if (M2C_FIELD(data_020e05fc, s32 *, 0x44) == 0) {
            temp_r0 = M2C_FIELD(data_020e05fc, s32 *, 0x6E8);
            switch (temp_r0) {                      /* irregular */
                case 0:
                    func_0204e4f4(0x23);
                    return;
                case 2:
                    func_0204e4f4(0x37);
                    return;
            }
        } else {
            func_0204e2e8();
            func_0204e4f4(7);
        }
    }
}
