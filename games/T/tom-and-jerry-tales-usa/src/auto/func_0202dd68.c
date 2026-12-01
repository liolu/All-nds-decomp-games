#include "m2c.h"

M2C_UNK func_020025e0();
M2C_UNK func_02003f70();
M2C_UNK func_02022b70(M2C_UNK *, M2C_UNK);
M2C_UNK func_0203513c();
M2C_UNK func_0203ac54();
M2C_UNK func_0204d738();
extern M2C_UNK data_020881c0;
extern M2C_UNK data_020881e0;

void func_0202dd68(void) {
    if ((M2C_FIELD(&data_020881c0, u8 *, 1) == 4) && (M2C_FIELD(&data_020881c0, u8 *, 0xB) == 3)) {
        func_02022b70(&data_020881e0, 3);
    }
    func_0204d738();
    func_020025e0();
    *(s32 *) 0x04000444 = 0;
    func_0203ac54();
    func_02003f70();
    func_0203513c();
    M2C_FIELD((void *) 0x04000448, s32 *, 0)    = 1;
    M2C_FIELD((void *) 0x04000448, s32 *, 0xF8) = 1;
}
