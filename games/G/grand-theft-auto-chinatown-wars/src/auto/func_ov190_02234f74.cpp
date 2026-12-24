/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s8 *func_02008dc4(...);
M2C_UNK func_02136d94(...);
extern u32 data_021721b8;
extern M2C_UNK data_021721c0;
extern M2C_UNK data_02178a30;

void func_ov190_02234f74(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    M2C_UNK sp4;
    s32 spC;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;
    s32 var_r6_2;
    u16 temp_r7_2;
    u32 temp_r7;

    var_r6 = (s32) (0x06200000);
    if (arg1 == 0) {
        var_r6 = (s32) ((((u32) data_021721b8 >> 8) & 0x70000) + 0x06000000);
    }
    sp4       = (M2C_UNK) ((M2C_UNK *) ((s8 *) &data_021721c0 + (0x58 * arg1)));
    temp_r0   = (s32) (arg2 * 2);
    sp8       = (s32) (temp_r0);
    temp_r7   = (u32) ((u32) (((s32) * (u16 *) ((s8 *) sp4 + temp_r0) >> 2) << 0x1C) >> 0xE);
    temp_r0_2 = (s32) (M2C_FIELD(M2C_FIELD(func_02008dc4(&data_02178a30, arg1, arg2), s8 **, 0x14), s32 *, 4));
    sp0       = (s32) (temp_r0_2);
    func_02136d94(temp_r0_2, var_r6 + temp_r7,
                  M2C_FIELD(M2C_FIELD(func_02008dc4(&data_02178a30, arg1, arg2), s8 **, 0x14), s32 *, 8));
    var_r6_2 = (s32) (0x06200000);
    if (arg1 == 0) {
        var_r6_2 = (s32) ((((u32) data_021721b8 >> 0xB) & 0x70000) + 0x06000000);
    }
    temp_r7_2 = (u16) (((s32) * (u16 *) ((s8 *) sp4 + sp8) >> 8) << 0xB);
    temp_r0_3 = (s32) (((VC1 *) (M2C_FIELD(func_02008dc4(&data_02178a30, arg1, arg2), s8 ***, 0x18)))->v());
    spC       = (s32) (temp_r0_3);
    func_02136d94(temp_r0_3, var_r6_2 + temp_r7_2,
                  ((VC0 *) (M2C_FIELD(func_02008dc4(&data_02178a30, arg1, arg2), s8 ***, 0x18)))->v());
}
}
