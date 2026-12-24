/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020d0c48(...);
void func_020f44c8(...);
s32 func_020d1cac(...);
void func_020d047c(...);
s32 func_020110b4(...);
s32 func_020a110c(...);
void func_020d25c8(...);
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ece40;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020d27e8(s32 arg0, s32 arg1) {
    s32 spC[1];
    s8 **var_r4;
    s8 *temp_r0;

    func_020d0c48(arg0, arg1);
    var_r4 = (s8 **) (*M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))), s8 ****, 0x19C));
    if ((var_r4 == NULL) || ((u32) (((VC0 *) (var_r4))->v() - 0x2E) > 7U)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 == NULL) {
        return (s32) (0);
    }
    (*(s32 *) spC) = 0x1999;
    func_020f44c8((s32) var_r4, (s32) spC, 1);
    M2C_FIELD(arg0, s16 *, 0x6C) = (s16) ((s16) func_020d1cac((s32) &data_021ece40, 5));
    func_020d047c(arg0, 1);
    if (arg1 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
        func_020110b4((s32) &data_021818e4, 0x256, 0x7F, 3, 2, 0, 0);
        temp_r0                         = (s8 *) ((s8 *) func_020a110c());
        M2C_FIELD(temp_r0, u16 *, 0x10) = (u16) ((u16) (M2C_FIELD(temp_r0, u16 *, 0x10) + 1));
    }
    func_020d25c8(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x76), arg1);
    return (s32) (1);
}
}
