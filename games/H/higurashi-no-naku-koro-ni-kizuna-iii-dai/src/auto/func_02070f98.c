#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
s16 func_020997d0();                                /* extern */
extern void *data_020eecb8;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111558;

void func_02070f98(void) {
    func_02006564(0, &data_02111558, 0x200);
    M2C_FIELD(data_020eecb8, s8 *, 0x1C)  = 4;
    M2C_FIELD(data_020eecb8, s8 *, 0x1D)  = 1;
    M2C_FIELD(data_020eecb8, s8 *, 0x1E)  = 0xE;
    M2C_FIELD(data_020eecb8, s16 *, 0x30) = func_020997d0();
    M2C_FIELD(&data_0210f388, u8 *, 4)    = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 3);
}
