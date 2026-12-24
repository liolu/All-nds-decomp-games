#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
s16 func_020997d0();                                /* extern */
extern void *data_020ee7ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111558;

void func_0206e618(void) {
    func_02006564(0, &data_02111558, 0x200);
    M2C_FIELD(data_020ee7ac, s8 *, 0)  = 4;
    M2C_FIELD(data_020ee7ac, s8 *, 1)  = 1;
    M2C_FIELD(data_020ee7ac, s8 *, 2)  = 0xE;
    M2C_FIELD(data_020ee7ac, s16 *, 4) = func_020997d0();
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 3);
}
