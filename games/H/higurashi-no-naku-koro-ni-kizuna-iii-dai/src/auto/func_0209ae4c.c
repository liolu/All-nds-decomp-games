#include "m2c.h"

typedef struct {
    s32 w[81];
} Copy324;

s32 func_0207c2d4();
void func_02099740();
void func_020566fc();
void func_0207e410();
s32 func_020996f0();
void func_0209b054();
void func_0209aff8();
s32 func_0207e440();
void func_0207fb54();
void func_020815d0();
s32 func_0207fb18();
void func_0209b25c();
void func_02092678();
void func_020323c8();
void func_02095204();
void func_0207fd7c();
void func_0207fdf8();
void func_02080d24();
void func_02099b24();
s32 func_02080b68();
s32 func_02080298();
void func_0202f240();
void func_0202f264();
extern M2C_UNK data_020f7f08;
extern M2C_UNK data_020f7f18;
extern M2C_UNK data_02111958;
extern M2C_UNK data_0211351c;
extern M2C_UNK data_02113660;

void func_0209ae4c(void) {
    s32 temp_r0;

    if (func_0207c2d4() != 3) {
        return;
    }
    func_02099740(0);
    func_020566fc();
    M2C_FIELD(&data_02111958, u16 *, 0) = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~0x800);
    func_0207e410();
    if (func_020996f0() == 0) {
        func_0209b054(0);
        func_0209aff8();
        func_0207e440(1, 8, 1);
    } else {
        func_0207fb54();
        func_020815d0();
        func_0209b054(0);
        func_0209aff8();
        func_0207fb18();
        M2C_FIELD(&data_02111958, s8 *, 0x279) = 1;
        *(Copy324 *) &data_0211351c            = *(Copy324 *) &data_02113660;
        func_0209b25c();
        func_02092678(&data_0211351c);
        func_020323c8(&data_0211351c);
        func_02095204(&data_0211351c);
        func_0207fd7c(&data_020f7f08);
        func_0207fdf8(&data_020f7f18);
        func_02080d24();
        func_02099b24();
        temp_r0                                = func_02080b68();
        M2C_FIELD(&data_02111958, s32 *, 0x40) = temp_r0;
        func_02080298(temp_r0);
        func_0207e440(1, 8, 2);
    }
    func_0202f240();
    func_0202f264();
}
