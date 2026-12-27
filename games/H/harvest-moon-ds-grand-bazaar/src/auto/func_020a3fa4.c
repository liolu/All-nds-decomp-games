#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;
extern void *data_02272538;

void func_020a3fa4(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(3);
    if (M2C_FIELD(data_02272538, s32 *, 0x10) != 0x15) {
        return;
    }
    func_02011a28(0xC);
    M2C_FIELD(&data_02164f70, s32 *, 4) = (s32) M2C_FIELD(data_02272538, s32 *, 0x10);
}
