#include "m2c.h"

M2C_UNK func_0203c850();                   /* extern */
extern M2C_UNK data_021bca48;

void func_0205d1a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x744) == -1) {
        return;
    }
    func_0203c850(&data_021bca48);
    M2C_FIELD(arg0, s32 *, 0x744) = -1;
    M2C_FIELD(arg0, s32 *, 0x74C) = 0;
}
