/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
s32 func_0205209c(...);
s32 func_02051080(...);
s32 func_02050b74(...);
s32 func_020520e0(...);
extern s32 data_020b8b94;

void func_020794d8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x2F) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x28) & 1)) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x2A) & 1) {
        return;
    }
    ((VC0 *) (arg0))->v();
    temp_r4 = (s32) (data_020b8b94);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        temp_r6 = (s32) (func_0205209c(temp_r4, 0, M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xC), s32 *, 0x14)));
        if (func_02050b74(temp_r4 + 0x38, func_02051080(0, 0, 0), temp_r6, M2C_FIELD(arg0, s32 *, 0x10),
                          M2C_FIELD(arg0, s32 *, 0x1C)) == 0) {
            return;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        temp_r6_2 = (s32) (func_020520e0(data_020b8b94, 0, M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xC), s32 *, 0x2C)));
        if (func_02050b74(temp_r4 + 0x38, func_02051080(0, 1, 0), temp_r6_2, M2C_FIELD(arg0, s32 *, 0x14),
                          M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
            return;
        }
    }
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x28) & ~1));
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x28) | 2));
}
}
