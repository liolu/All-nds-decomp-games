#include "m2c.h"

void func_02027f9c();
void func_02081c2c();
s32 func_0205b9d8();
void func_0205cc08();
void func_0205cbf8();
s32 func_02006618();
extern M2C_UNK data_020eb488;
extern M2C_UNK data_020eb4a4;
extern M2C_UNK data_020eb4c0;
extern M2C_UNK data_02107cc4;
extern M2C_UNK data_0210f1ac;

void func_0205c9c0(void) {
    func_02027f9c();
    func_02081c2c(&data_020eb488, &data_020eb4a4, 1, *(u16 *) 0x0400100A | 0x80000000, 0, 0xF, 0xE, 9, -0x10, 0xC, 0xE8, 8,
                  0xC);
    M2C_FIELD(&data_0210f1ac, s32 *, 8) = func_0205b9d8(&data_020eb4c0);
    func_0205cc08();
    func_0205cbf8();
    func_02006618(&data_02107cc4, 0, 0xCEC);
}
