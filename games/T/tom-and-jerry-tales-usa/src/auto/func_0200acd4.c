#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_02003f70();
M2C_UNK func_020301c4(M2C_UNK *, M2C_UNK);
M2C_UNK func_020301c8();
M2C_UNK func_0203513c();
M2C_UNK func_020351e0(M2C_UNK);
M2C_UNK func_0203ac54();
M2C_UNK func_0204d738();
M2C_UNK func_0204d7a4();
extern M2C_UNK data_0206a3f4;
extern M2C_UNK data_0206a404;

void func_0200acd4(void) {
    func_0204d7a4();
    func_0204d738();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_020351e0(1);
    func_020301c4(&data_0206a3f4, 0);
    func_0203ac54();
    func_020301c8();
    func_0203513c();
    func_020301c4(&data_0206a404, 0);
    func_02003f70();
    func_020301c8();
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 3;
}
