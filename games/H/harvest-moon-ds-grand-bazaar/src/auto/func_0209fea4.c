#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208a41c();                            /* extern */
extern M2C_UNK data_02164f70;

void func_0209fea4(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0208a41c();
    func_0205a06c(0xD);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
}
