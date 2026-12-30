#include "m2c.h"

void func_0206ddc8();
void func_0207fc4c();
void func_0207fae8();
void func_02004f08();
s32 func_0208f6d0();
void func_0208f3e8();
extern M2C_UNK data_02107bac;

void func_0207148c(s32 arg0) {
    s32 var_r7;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    func_0206ddc8(arg0, 1);
    var_r5 = 0;
    var_r6 = arg0 + 0x4FC;
    do {
        func_0207fc4c(var_r6, 0);
        func_0207fae8(var_r6);
        var_r5 += 1;
        var_r6 += 0x68;
    } while (var_r5 < 7);
    var_r4 = 0;
    do {
        func_02004f08(((struct {
                          u8 p[0x7D4];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0xF);
    func_0208f6d0(&data_02107bac, 0xD, 0);
    var_r7 = 0x28;
    do {
        func_0208f3e8(&data_02107bac, (s16) var_r7, 1, 0, 0);
        var_r7 += 1;
    } while ((s32) var_r7 <= 0x2D);
}
