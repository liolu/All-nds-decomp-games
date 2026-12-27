#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_0208903c();                                /* extern */
s32 func_020b6b00();                       /* extern */
extern M2C_UNK data_0226ed20;
extern M2C_UNK data_0226f7c0;

void func_02089b34(void) {
    if ((M2C_FIELD(&data_0226ed20, s32 *, 0x10) == 5) && (func_020b6b00(&data_0226f7c0) != 0)) {
        func_02087f18();
    }
    if (func_0208903c() != 0) {
        return;
    }
    func_02087eb4(0xA);
}
