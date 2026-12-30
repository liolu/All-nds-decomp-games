#include "m2c.h"

void func_020840a4();
s32 func_02083870(void *, s32, s16);
void func_0208ab74();
s32 func_0208aaf0();
void func_020079dc();
void func_0200792c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

s32 func_02019180(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_020840a4(&data_020fea78, 6, (s16) var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 4);
    func_0208ab74(&data_02102044, 0, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_020079dc(&data_020fdf08);
    func_0200792c(&data_020fdf08);
    return 1;
}
