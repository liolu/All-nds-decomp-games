#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
M2C_UNK func_0208fb0c();               /* extern */
s32 func_020cd674();                                /* extern */
extern void **data_027e0058;

void func_020b939c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 8;
    temp_r1                      = *data_027e0058;
    func_0208fb0c(0x111, M2C_FIELD(temp_r1, s16 *, 0x52C2), M2C_FIELD(temp_r1, s16 *, 0x52C4));
    if (func_020cd674() == 0) {
        return;
    }
    func_01ffa574(arg0);
}
