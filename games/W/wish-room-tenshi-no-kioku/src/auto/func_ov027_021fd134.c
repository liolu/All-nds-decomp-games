#include "m2c.h"

void func_02026eb4();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
s32 func_02083870();
void func_ov027_02200150();
void func_020265f8();
void func_0207ef78();
void func_02065148();
void func_0200792c();
void func_0208a3ac();
void func_0208aafc();
void func_02004f18();
void func_020272a8();
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

s32 func_ov027_021fd134(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x2E0, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020840a4(&data_020fea78, 6, 4, 1, 1);
    func_02083870(&data_020fea78, 6, 4);
    func_020840a4(&data_020fea78, 6, 5, 1, 1);
    func_02083870(&data_020fea78, 6, 5);
    func_020840a4(&data_020fea78, 6, 6, 1, 1);
    func_02083870(&data_020fea78, 6, 6);
    func_ov027_02200150(arg0);
    func_020265f8(arg0 + 0xC, -1);
    func_0207ef78(&data_020fdd98, 8);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    var_r4 = 0;
    do {
        func_02004f18(((struct {
                          u8 p[0x694];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020272a8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0xCA8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xCA4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
