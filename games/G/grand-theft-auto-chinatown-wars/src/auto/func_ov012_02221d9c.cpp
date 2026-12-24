/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
s32 func_ov012_02221e4c(...);
void func_020af480(...);
void func_020ae0d8(...);
s32 func_020aa570(...);
void func_020a8364(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02224388;
extern M2C_UNK data_ov012_022246a0;

void func_ov012_02221d9c(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1));
    if (func_ov012_02221e4c((s32) arg0) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_022246a0));
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x51) == 0) && (M2C_FIELD(arg0, u8 *, 0xE4) == 0)) {
        func_020ae0d8((s32) &data_021ec67c);
        if (func_020aa570((s32) (arg0 + 0x3C)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
        }
        if ((M2C_FIELD(arg0, s32 *, 0x590) - 1) == (M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x48))) {
            func_020a8364((s32) &data_021ec7a8, 0x4CF, 0, 0xD2,  1,  1,  1,  1);
        } else {
            func_020a8364((s32) &data_021ec7a8, 0x4C3, 0, 0xD2,  1,  1,  1,  1);
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_02224388));
    }
}
}
