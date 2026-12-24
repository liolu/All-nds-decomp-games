/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov020_02225914();
void func_02148adc();
void func_ov020_022259e4();
void func_020a2a28();
void func_020aa740();
void func_ov020_02225ba4();
void func_020a14b8();
void func_020a2810();
void func_020028e8();
extern M2C_UNK data_ov020_02227a90;
extern M2C_UNK func_ov020_02225930;
extern M2C_UNK func_ov020_02225990;

s32 func_ov020_02225848(s32 arg0) {
    s32 var_r4;
    u32 temp_r6;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227a90;
    func_020b8d1c(arg0 + 0x1C);
    var_r4  = arg0 + 0x24;
    temp_r6 = arg0 + 0x204;
    do {
        func_ov020_02225914(var_r4);
        var_r4 += 0x30;
    } while ((u32) var_r4 < temp_r6);
    func_02148adc((s32) temp_r6, 5, 0x80, (s32) &func_ov020_02225930, /* extra? */ &func_ov020_02225990);
    func_ov020_022259e4(arg0 + 0x484);
    func_020a2a28(arg0 + 0x70C);
    func_020aa740(arg0 + 0x714);
    func_ov020_02225ba4(arg0 + 0x724);
    func_020a14b8(arg0 + 0x750);
    func_020a2810(arg0 + 0x77C);
    func_020a2810(arg0 + 0x780);
    func_020028e8(arg0 + 0x790);
    func_020028e8(arg0 + 0x794);
    func_020028e8(arg0 + 0x798);
    func_020028e8(arg0 + 0x79C);
    return arg0;
}
