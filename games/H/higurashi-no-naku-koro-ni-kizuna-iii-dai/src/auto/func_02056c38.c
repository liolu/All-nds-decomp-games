#include "m2c.h"

M2C_UNK func_02006618();     /* extern */
M2C_UNK func_02027f9c();                            /* extern */
M2C_UNK func_02056d20();                            /* extern */
M2C_UNK func_02056d80();                            /* extern */
M2C_UNK func_02056fcc();                            /* extern */
s32 func_0205b9d8();                       /* extern */
M2C_UNK func_02081c2c(); /* extern */
extern M2C_UNK data_020eada0;
extern M2C_UNK data_020eadbc;
extern M2C_UNK data_020eadd8;
extern M2C_UNK data_020eadf0;
extern M2C_UNK data_02107cc4;
extern M2C_UNK data_0210f1ac;

void func_02056c38(void) {
    func_02056d20();
    func_02027f9c();
    func_02081c2c(&data_020eada0, &data_020eadbc, 1, *(u16 *) 0x0400100A | 0x80000000, 0, 0xF, 0xE, 9, -0x10, 0xC, 0xE8, 8,
                  0xC);
    M2C_FIELD(&data_0210f1ac, s32 *, 8) = func_0205b9d8(&data_020eadd8);
    M2C_FIELD(&data_0210f1ac, s32 *, 0) = func_0205b9d8(&data_020eadf0);
    func_02056fcc();
    func_02056d80();
    func_02006618(&data_02107cc4, 0, 0xCEC);
    M2C_FIELD((void *) 0x04000050, s16 *, 0)      = 0;
    M2C_FIELD((void *) 0x04000050, s16 *, 0x1000) = 0;
}
