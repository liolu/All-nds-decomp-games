/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02026174();
void func_0202619c();
void func_02025b08();
void func_02025c18();
void func_02025bfc();
void func_020267f8();
M2C_UNK func_02059de4();                         /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_02080d30;
extern M2C_UNK data_02080d3c;
extern M2C_UNK data_02080d48;
extern M2C_UNK data_02080d54;

void func_02059ce8(s32 arg0) {
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02026174(data_0207c72c);
    func_0202619c(data_0207c72c);
    func_02025b08(data_0207c72c);
    func_02025c18(data_0207c72c, 0x1A);
    func_02025bfc(data_0207c72c, 0xA);
    func_020267f8(arg0 + 0x910, 2, &data_02080d30, &data_02080d3c, &data_02080d48, &data_02080d54);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    func_02059de4(arg0, 0);
}
