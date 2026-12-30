#include "m2c.h"

M2C_UNK func_0209cc74();                   /* extern */
extern M2C_UNK data_02100ddc;

void func_020653f0(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    func_0209cc74(&data_02100ddc);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x13C) = 4;
}
