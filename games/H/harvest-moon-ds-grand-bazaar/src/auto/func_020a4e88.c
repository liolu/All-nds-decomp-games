#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02031a18();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;

void func_020a4e88(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_02031a18();
    func_0205a06c(0x14);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
}
