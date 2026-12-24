/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
void func_0206a600();
void func_0206e6c8();
void func_02036590();
void func_02036304();
void func_020364e4();
void func_02036c00();
void func_0201b4ac();
void func_0201f2d8();
void func_020271a0();
extern s32 data_0207c7cc;
extern M2C_UNK data_0207d9c0;
extern M2C_UNK data_0207db08;

s8 *func_020346dc(s8 *arg0) {
    s32 tmp_0;
    s32 temp_r1;
    u32 var_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207db08;
    var_r6                         = (u32) (0);
    while (var_r6 < (u32) M2C_FIELD(arg0, u32 *, 0xA0)) {
        temp_r1 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0xA4) + (var_r6 * 4));
        if (temp_r1 != 0) {
            func_0206a600(arg0 + 0x44, temp_r1);
            tmp_0 = M2C_FIELD(arg0, s32 *, 0xA4);
            func_0206e6c8(data_0207c7cc, *(s32 *) (tmp_0 + (var_r6 * 4)));
        }
        var_r6 += 1;
    }
    func_02036590(arg0);
    func_02036304(arg0);
    func_020364e4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x98) = &data_0207d9c0;
    func_02036c00(arg0 + 0x98);
    func_0201b4ac(arg0);
    func_0201f2d8(arg0 + 0x10);
    func_020271a0(arg0);
    return (s8 *) (arg0);
}
