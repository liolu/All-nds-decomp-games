/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_0200d7e0();                            /* extern */
s32 func_0202edac();                           /* extern */
M2C_UNK func_0204e4f4();                     /* extern */
s32 func_020704fc();                              /* extern */
extern void *data_020e05fc;

void func_0204dcb0(void) {
    s32 sp0;
    void *temp_r0;

    if (func_0202edac(&sp0) == 0) {
        switch (sp0) {                              /* irregular */
            case 8:
                temp_r0 = func_0200d7e0(M2C_FIELD(data_020e05fc, u8 *, 0x1E8));
                if (func_020704fc(M2C_FIELD(temp_r0, u8 *, 4)) == 0) {
                    func_0204e4f4(0x1C);
                    return;
                }
                if ((s32) M2C_FIELD(temp_r0, s8 *, 0x2C) <= 0) {
                    func_0204e4f4(0x1D);
                    return;
                }
                func_0204e4f4(0x1B);
                return;
            case 9:
            case 10:
                func_0204e4f4(1);
                break;
        }
    }
}
