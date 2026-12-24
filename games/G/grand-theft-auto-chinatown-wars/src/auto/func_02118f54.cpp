/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0211952c(...);
void func_0211b8f8(...);
void func_02112178(...);
s32 func_021121d8(...);
void func_0211b8dc(...);
void func_021154fc(...);
extern M2C_UNK data_0216e674;
extern M2C_UNK data_0216e738;

s32 func_02118f54(s32 *arg0, s8 *arg1) {
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r6;
    s8 *temp_r1;
    s8 *temp_r1_2;

    temp_r6 = (s32) (*arg0);
    if (func_0211952c((s32) arg0, M2C_FIELD(arg1, s32 *, 0x10), (s32) sp4) == 0) {
        func_0211b8f8((s32) arg0, (s32) &data_0216e674);
        return (s32) (3);
    }
    temp_r1 = (s8 *) (M2C_FIELD((*(s32 *) sp4), s8 **, 0xC));
    if (temp_r1 != 0) {
        func_02112178(M2C_FIELD(temp_r1, s32 *, 0x1C), (s32) M2C_FIELD(temp_r1, u16 *, 0x20), (s32) sp0);
        if (((*(s32 *) sp0) != 1) || ((*(s32 *) sp0) != 0)) {
            temp_r1_2 = (s8 *) (M2C_FIELD((*(s32 *) sp4), s8 **, 0xC));
            if (func_021121d8(M2C_FIELD(temp_r1_2, s32 *, 0x1C), (s32) M2C_FIELD(temp_r1_2, u16 *, 0x20), temp_r6 + 0x220,
                              0x2710) != 5) {
                func_0211b8dc((s32) arg0, 5, (s32) &data_0216e738);
                func_021154fc((s32) arg0, 3, 0);
                return (s32) (3);
            }
        }
        M2C_FIELD(arg1, s32 *, 8)   = (s32) ((s32) M2C_FIELD(M2C_FIELD((*(s32 *) sp4), s8 **, 0xC), s32 *, 0x1C));
        M2C_FIELD(arg1, u16 *, 0xC) = (u16) ((u16) M2C_FIELD(M2C_FIELD((*(s32 *) sp4), s8 **, 0xC), u16 *, 0x20));
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (0x67);
    return (s32) (0);
}
}
