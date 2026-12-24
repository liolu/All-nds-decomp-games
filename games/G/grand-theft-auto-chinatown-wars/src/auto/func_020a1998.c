/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020347e0();
void func_02052f64();
void func_02043c14();
void func_020c3280();
void func_0205f368();
void func_020a1a68();
void func_02059b04();
void func_0206024c();
extern M2C_UNK data_021e1110;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e023c;
extern M2C_UNK data_027e06f8;

s32 func_020a1998(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    func_020347e0(temp_r4, 0, 1, 0);
    func_02052f64((s32) &data_021e1a3c, 0);
    if (*M2C_FIELD(temp_r4, s32 **, 0x19C) != 0) {
        (*(s32 *) sp0)           = 0;
        M2C_FIELD(sp0, s32 *, 4) = 0;
        M2C_FIELD(sp0, s32 *, 8) = 0;
        func_02043c14(*M2C_FIELD(temp_r4, s32 **, 0x19C), (s32) sp0);
    }
    func_020c3280(temp_r4 + 0xDE8, arg1, 0);
    func_0205f368((s32) &data_021e1110, 0);
    func_020a1a68((s32) arg0, 1, arg2);
    M2C_FIELD(&data_027e023c, s8 *, 0x1C) = 0;
    func_02059b04(0);
    func_0206024c(0);
    return 1;
}
