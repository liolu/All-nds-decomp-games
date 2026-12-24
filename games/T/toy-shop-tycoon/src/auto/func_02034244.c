/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02025b08();
void func_02025c18();
void func_02025bfc();
void func_020267f8();
M2C_UNK func_020342f0();                         /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_0207d950;
extern M2C_UNK data_0207d95c;
extern M2C_UNK data_0207d968;
extern M2C_UNK data_0207d974;

void func_02034244(s32 arg0) {
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02025b08(data_0207c72c);
    func_02025c18(data_0207c72c, 0x1A);
    func_02025bfc(data_0207c72c, 0xA);
    func_020267f8(arg0 + 0x218, 2, &data_0207d950, &data_0207d95c, &data_0207d968, &data_0207d974);
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    func_020342f0(arg0, 0);
}
