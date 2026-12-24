#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_ov016_021ff430();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov016_021ff584;
extern M2C_UNK data_ov016_021ff764;
extern M2C_UNK data_ov016_021ff77c;

void func_ov016_021ff390(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp14[68];

    func_ov016_021ff430(arg0);
    *(Copy12 *) (sp8) = *(Copy12 *) &data_ov016_021ff584;
    func_01ff9878(sp14);
    func_01ff9880(sp14, &data_ov016_021ff764, &data_ov016_021ff77c);
    func_02082f9c(&data_020fe578, 6, 2, (sp8)[arg1], 0, sp14);
    func_020834fc(&data_020fe578, 6, 2, -1, -1);
    func_01ff98f8(sp14);
    func_01ff987c(sp14);
}
