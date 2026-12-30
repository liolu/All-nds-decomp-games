#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_ov016_02200038();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov016_0220023c;
extern M2C_UNK data_ov016_022003c0;
extern M2C_UNK data_ov016_022003d8;

void func_ov016_021fff98(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp14[68];

    func_ov016_02200038(arg0);
    *(Copy12 *) (sp8) = *(Copy12 *) &data_ov016_0220023c;
    func_01ff9878(sp14);
    func_01ff9880(sp14, &data_ov016_022003c0, &data_ov016_022003d8);
    func_02083cbc(&data_020fe9bc, 6, 2, (sp8)[arg1], 0, sp14);
    func_0208421c(&data_020fe9bc, 6, 2, -1, -1);
    func_01ff98f8(sp14);
    func_01ff987c(sp14);
}
