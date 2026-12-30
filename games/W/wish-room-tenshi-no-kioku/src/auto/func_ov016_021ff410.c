#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_ov016_021ff4b0();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_ov016_021ff604;
extern M2C_UNK data_ov016_021ff7e4;
extern M2C_UNK data_ov016_021ff7fc;

void func_ov016_021ff410(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp14[68];

    func_ov016_021ff4b0(arg0);
    *(Copy12 *) (sp8) = *(Copy12 *) &data_ov016_021ff604;
    func_01ff9878(sp14);
    func_01ff9880(sp14, &data_ov016_021ff7e4, &data_ov016_021ff7fc);
    func_020833ec(&data_020fea78, 6, 2, (sp8)[arg1], 0, sp14);
    func_0208394c(&data_020fea78, 6, 2, -1, -1);
    func_01ff98f8(sp14);
    func_01ff987c(sp14);
}
