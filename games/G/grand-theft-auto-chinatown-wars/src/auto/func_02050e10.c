/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f8510();
void func_02005598();
void func_0200614c();
void func_0200619c();
s32 func_020531f8();
void func_0200c384();
void func_0200c49c();
s32 func_020110b4();
void func_0200c420();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ee314;

void func_02050e10(void *arg0) {
    s32 sp14[8];
    s32 spC[2];
    s32 temp_r0;
    u8 temp_r0_2;
    void *temp_r1;
    void *var_r4;

    temp_r0                  = func_020f8510((s32) &data_021ee314);
    (*(s32 **) spC)          = sp14;
    M2C_FIELD(spC, s32 *, 4) = 0x10;
    func_02005598(temp_r0, (s32) spC);
    temp_r1   = M2C_FIELD(arg0, void **, 0xCFC);
    temp_r0_2 = M2C_FIELD(temp_r1, u8 *, 0x14);
    if (temp_r0_2 == 2) {
        var_r4 = M2C_FIELD(temp_r1, void **, 0x2C);
    } else if (temp_r0_2 == 3) {
        var_r4 = M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x2C), void **, 0xC);
    } else {
        var_r4 = NULL;
    }
    func_0200614c((s32) var_r4, 0, 0, 0xFF);
    func_0200619c((s32) var_r4, (s32) M2C_FIELD(var_r4, s16 *, 0x14), (s32) M2C_FIELD(var_r4, s16 *, 0x16), (s32) sp14,
                  /* extra? */ 0, /* extra? */ 0xFFFF);
    if (func_020531f8((s32) arg0) != 0) {
        func_0200c384((s32) M2C_FIELD(arg0, void **, 0xCFC), 1);
        func_0200c49c((s32) M2C_FIELD(arg0, void **, 0xCFC), 6);
        if (M2C_FIELD(arg0, u8 *, 0xD25) != 0) {
            func_020110b4((s32) &data_021818e4, 0x324, 0x40, 4, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        }
    } else {
        func_0200c420((s32) M2C_FIELD(arg0, void **, 0xCFC), 1);
        func_0200c384((s32) M2C_FIELD(arg0, void **, 0xCFC), 0);
    }
}
