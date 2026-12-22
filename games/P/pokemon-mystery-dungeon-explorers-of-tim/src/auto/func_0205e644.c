#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_0205eb08();                            /* extern */
s32 func_02061f90();          /* extern */
extern M2C_UNK data_020a9468;
extern M2C_UNK data_022b52e4;
extern M2C_UNK data_022b53e4;
extern M2C_UNK data_022b5448;

void func_0205e644(void) {
    func_02002b88(&data_020a9468);
    if ((M2C_FIELD(&data_022b52e4, s32 *, 0x130) == 2) &&
        (func_02061f90(&data_022b5448, (u8) M2C_FIELD(&data_022b53e4, u16 *, 0x34), 0) < 1)) {
        func_0205eb08();
        M2C_FIELD(&data_022b53e4, u16 *, 0x34)  = 0x3F00U;
        M2C_FIELD(&data_022b52e4, s32 *, 0x130) = 0;
    }
    func_02002d6c(&data_020a9468);
}
