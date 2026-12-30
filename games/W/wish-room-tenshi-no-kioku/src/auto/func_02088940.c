#include "m2c.h"

M2C_UNK func_02083b9c();              /* extern */
extern M2C_UNK data_020fea78;

void func_02088940(void *arg0) {
    func_02083b9c(&data_020fea78, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = 0xB;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x84)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xD8) = 1;
}
