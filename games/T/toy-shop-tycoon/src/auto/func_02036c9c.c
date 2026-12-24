/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02025c18();
void func_02025d44();
void func_02025bfc();
void func_02025cb8();
void func_020267f8();
void func_020266dc();
void func_02026cc4();
void func_020271a0();
s32 func_020270e8();
s32 func_02026cb8();
void func_02026bec();
void func_02026d08();
void func_0202541c();
void func_02026174();
void func_02073cfc();
M2C_UNK func_02026934();                         /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_0207de98;
extern M2C_UNK data_0207de9c;
extern M2C_UNK data_0207dea4;
extern M2C_UNK data_0207deb4;
extern M2C_UNK data_0207dec4;
extern M2C_UNK data_0207ded4;
extern M2C_UNK data_0207dee4;
extern M2C_UNK data_0207def4;
extern M2C_UNK data_0207df04;
extern M2C_UNK data_0207df14;
extern M2C_UNK data_0207df1c;
extern M2C_UNK data_0207df24;
extern M2C_UNK data_0207df2c;
extern M2C_UNK data_0207df38;
extern M2C_UNK data_0207df44;
extern M2C_UNK data_0207df50;
extern M2C_UNK data_0207df60;
extern M2C_UNK data_0207df70;
extern M2C_UNK data_0207df80;
extern M2C_UNK data_0207df90;
extern s32 data_020818b8;

void func_02036c9c(s32 arg0) {
    s32 temp_r5;
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x554) != 0) {
        func_020254c4(data_0207c72c);
        func_02025f94(data_0207c72c);
        func_02026130(data_0207c72c);
        func_02025c18(data_0207c72c, 0x18);
        func_02025d44(data_0207c72c, 7, &data_0207de98, 1);
        func_02025bfc(data_0207c72c, 0x18);
        func_02025cb8(data_0207c72c, 3, &data_0207de9c, 1, 1);
        func_02026934(arg0 + 0x568);
        func_02026934(arg0 + 0x640);
        func_02026934(arg0 + 0x5D4);
        func_020267f8(arg0 + 0x5D4, 1, &data_0207dea4, &data_0207deb4, &data_0207dec4, 0);
        func_020266dc(arg0 + 0x568, 2, &data_0207ded4, &data_0207dee4, &data_0207def4, &data_0207df04, 0);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x6AC);
        if ((temp_r5 != 0) && (temp_r5 != 0)) {
            func_02026cc4(temp_r5);
            func_020271a0(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x6AC) = 0;
        var_r0                        = func_020270e8(0x5C);
        if (var_r0 != 0) {
            var_r0 = func_02026cb8(var_r0);
        }
        M2C_FIELD(arg0, s32 *, 0x6AC) = var_r0;
        func_02026bec(arg0 + 0x568, M2C_FIELD(arg0, s32 *, 0x6AC), 0);
        func_02026d08(M2C_FIELD(arg0, s32 *, 0x6AC));
        return;
    }
    func_0202541c(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02025c18(data_0207c72c, 0x1B);
    func_02025d44(data_0207c72c, 7, &data_0207df14, 1);
    func_02025d44(data_0207c72c, 6, &data_0207df1c, 0);
    func_02025d44(data_0207c72c, 4, &data_0207df24, 0);
    func_02026174(data_0207c72c);
    func_02073cfc(data_020818b8);
    func_02026934(arg0 + 0x568);
    func_02026934(arg0 + 0x640);
    func_02026934(arg0 + 0x5D4);
    func_020267f8(arg0 + 0x568, 2, &data_0207df2c, &data_0207df38, &data_0207df44, 0);
    func_020266dc(arg0 + 0x640, 2, &data_0207df50, 0, &data_0207df60, 0, 0);
    func_020266dc(arg0 + 0x5D4, 1, &data_0207df70, &data_0207df80, &data_0207df90, 0, 0);
}
