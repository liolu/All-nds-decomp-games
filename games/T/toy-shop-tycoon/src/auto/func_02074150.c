/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020254c4();
void func_02025f94();
void func_02026130();
void func_02026174();
void func_02025b6c();
void func_02025bfc();
void func_02025c18();
void func_02025cb8();
void func_02025d44();
void func_020267f8();
void func_02025c68();
void func_02024a04();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c808;
extern M2C_UNK data_020818e4;
extern M2C_UNK data_020818f0;
extern M2C_UNK data_020818fc;
extern M2C_UNK data_02081908;
extern M2C_UNK data_02081914;
extern M2C_UNK data_02081924;
extern M2C_UNK data_02081934;

s32 func_02074150(s32 arg0) {
    func_020254c4(data_0207c72c);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02026174(data_0207c72c);
    func_02025b6c(data_0207c72c, 1);
    func_02025bfc(data_0207c72c, 8);
    func_02025c18(data_0207c72c, 0);
    if ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= 0xC350) {
        func_02025cb8(data_0207c72c, 3, &data_020818e4, 1, 1);
        func_02025d44(data_0207c72c, 7, &data_020818f0, 1);
    } else {
        func_02025cb8(data_0207c72c, 3, &data_020818fc, 1, 1);
        func_02025d44(data_0207c72c, 7, &data_02081908, 1);
    }
    func_020267f8(arg0 + 0x1C, 2, &data_02081914, &data_02081924, &data_02081934, 0);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, s32 *, 8) = -0x10;
    func_02025c68(data_0207c72c, -0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 8;
    func_02024a04(data_0207c668, 4);
    return 1;
}
