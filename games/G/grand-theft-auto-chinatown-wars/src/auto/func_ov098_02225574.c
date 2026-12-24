/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a17e8();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d488;

void func_ov098_02225574(s32 arg0) {
    s32 sp8[3];

    func_020af454(arg0);
    func_020a17e8(arg0 + 0x38, 1, 1, 0, 0, 0);
    func_020a3818(sp8, &data_ov098_0222d488);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
}
