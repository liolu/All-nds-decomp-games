#include "m2c.h"

M2C_UNK func_020c4064();    /* extern */
M2C_UNK func_0210cfec();                     /* extern */
extern M2C_UNK data_0227e4b4;

void func_020f64b0(void *arg0, s16 arg1, s32 arg2, M2C_UNK arg3) {
    if (M2C_FIELD(&data_0227e4b4, void **, 4) != NULL) {
        return;
    }
    func_020c4064(arg0, 0, 0x64);
    M2C_FIELD(arg0, s16 *, 8)             = arg1;
    M2C_FIELD(arg0, s16 *, 0xA)           = 1;
    M2C_FIELD(arg0, s16 *, 4)             = 1;
    M2C_FIELD(arg0, s16 *, 6)             = 0;
    M2C_FIELD(arg0, s8 *, 0xC)            = 0;
    M2C_FIELD(arg0, s32 *, 0x10)          = 0;
    M2C_FIELD(&data_0227e4b4, void **, 4) = arg0;
    func_0210cfec(arg3);
}
