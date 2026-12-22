#include "m2c.h"

M2C_UNK func_0202eaec();           /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK func_0202e798;

void func_0202e734(void *arg0) {
    func_0202eaec(&data_020b0580, arg0);
    M2C_FIELD(arg0, s32 *, 4)         = 4;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 1;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0x60;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0x105D;
    M2C_FIELD(arg0, s32 *, 0x34)      = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_0202e798;
    M2C_FIELD(arg0, void **, 0x3C)    = arg0;
}
