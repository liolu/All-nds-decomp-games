/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0204b558();
s32 func_0201f654();
void func_0204cf18();
s32 func_0201f63c();
void func_0201b710();
void func_0202d660();
void func_020271a0();
s32 func_0204a69c();
extern M2C_UNK data_0207d024;
extern s32 data_02084fec;

void func_020462e0(void *arg0) {
    M2C_UNK **temp_r5;
    s32 temp_r1;
    s32 var_r5;
    u32 var_r6;

    var_r6 = 0;
    while (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x148)) {
        temp_r1 = (var_r6 * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 0x30) != 0) {
            func_0204b558(arg0, temp_r1);
        }
        var_r6 = (u32) (u8) (var_r6 + 1);
    }
    var_r5 = func_0201f654(arg0 + 0x570);
    while (var_r5 != 0) {
        func_0204cf18(var_r5);
        var_r5 = func_0201f63c(var_r5);
    }
    if (M2C_FIELD(arg0, M2C_UNK ***, 0x580) != 0) {
        func_0201b710(data_02084fec);
        temp_r5 = M2C_FIELD(arg0, M2C_UNK ***, 0x580);
        if ((temp_r5 != 0) && (temp_r5 != 0)) {
            *temp_r5 = &data_0207d024;
            func_0202d660(temp_r5);
            func_020271a0(temp_r5);
        }
        M2C_FIELD(arg0, M2C_UNK ***, 0x580) = NULL;
    }
    func_0204a69c(arg0);
}
