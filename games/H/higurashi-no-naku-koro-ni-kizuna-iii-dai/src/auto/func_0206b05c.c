#include "m2c.h"

void func_02006564();
void func_020663b8();
extern void *data_020ee394;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111558;
extern M2C_UNK data_0224011c;

void func_0206b05c(void) {
    func_02006564(0, &data_02111558, 0x200);
    func_02006564(0, &data_0224011c, 0x10);
    M2C_FIELD(data_020ee394, s8 *, 0)    = 0;
    M2C_FIELD(data_020ee394, s8 *, 1)    = 4;
    M2C_FIELD(data_020ee394, s8 *, 2)    = 0;
    M2C_FIELD(data_020ee394, s8 *, 0x10) = 1;
    M2C_FIELD(data_020ee394, s8 *, 0x11) = 4;
    func_020663b8(4);
    M2C_FIELD(&data_0210f388, s8 *, 4) = 0xA;
}
