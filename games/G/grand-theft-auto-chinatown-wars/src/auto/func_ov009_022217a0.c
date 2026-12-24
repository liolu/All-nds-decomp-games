/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov009_02221864();
void func_ov009_02221908();
void func_ov009_0222195c();
void func_ov009_022219b0();
void func_ov009_02221a04();
void func_ov009_02221a58();
void func_ov009_02221aac();
void func_ov009_02221b38();
void func_ov009_02221bd4();
void func_ov009_02221c58();
void func_ov009_02221cc4();
void func_ov009_02221d68();
void func_ov009_02221df8();
void func_ov009_02221ee4();
void func_ov009_02221f44();
extern M2C_UNK data_ov009_02223a58;

s32 func_ov009_022217a0(s32 arg0) {
    s32 var_r4;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223a58;
    func_ov009_02221864(arg0 + 0x1C);
    func_ov009_02221908(arg0 + 0x80);
    func_ov009_0222195c(arg0 + 0x108);
    func_ov009_022219b0(arg0 + 0x16C);
    func_ov009_02221a04(arg0 + 0x1F4);
    func_ov009_02221a58(arg0 + 0x258);
    func_ov009_02221aac(arg0 + 0x2BC);
    func_ov009_02221b38(arg0 + 0x458);
    func_ov009_02221bd4(arg0 + 0x554);
    func_ov009_02221c58(arg0 + 0x6B4);
    func_ov009_02221cc4(arg0 + 0x6F0);
    func_ov009_02221d68(arg0 + 0x7D4);
    func_ov009_02221df8(arg0 + 0x82C);
    func_ov009_02221ee4(arg0 + 0x8E0);
    var_r4 = arg0 + 0x924;
    do {
        func_ov009_02221f44(var_r4);
        var_r4 += 0x1C;
    } while ((u32) var_r4 < (u32) (arg0 + 0xAAC));
    return arg0;
}
