/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ed50();
void func_0203ebdc();
s32 func_0203ccdc();
M2C_UNK func_0200f3ac();           /* extern */
s32 func_02079a98();                        /* extern */
extern M2C_UNK data_021bca48;

s32 func_020799a8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    void *temp_r0_3;

    M2C_FIELD(arg0, s32 *, 0x420) = func_0203dfb4(&data_021bca48, 1, -1, 0x101F, 0x101E, 0x1020, 0x1021);
    if (M2C_FIELD(arg0, s32 *, 0x420) >= 0) {
        temp_r0_2 = func_0203c76c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x420));
        if (temp_r0_2 != 0) {
            func_0203ed50(temp_r0_2, 0x4268);
            func_0203ebdc(temp_r0_2, 0x80000, 0x10000);
            temp_r0_3 = (void *) func_0203ccdc(&data_021bca48, M2C_FIELD(temp_r0_2, s32 *, 0xD0));
            M2C_FIELD(arg0, s32 *, 0x444) = (s32) M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0x10), s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x43C) = M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0x10), s32 *, 0x14);
            func_0200f3ac(M2C_FIELD(arg0, s32 *, 0x43C), 0, M2C_FIELD(arg0, s32 *, 0x444));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x424) = func_0203dfb4(&data_021bca48, 1, -1, 0x101B, 0x101A, 0x101C, 0x101D);
    return func_02079a98(arg0, M2C_FIELD(arg0, s32 *, 0x448));
}
