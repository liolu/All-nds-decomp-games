/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov012_02221e4c();
void func_020af480();
void func_020a8364();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02224498;
extern M2C_UNK data_ov012_022246c0;

void func_ov012_02222094(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
    if (func_ov012_02221e4c((s32) arg0) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_022246c0));
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x590) - 1) == (M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x48))) {
        func_020a8364((s32) &data_021ec7a8, 0x4CE, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    } else {
        func_020a8364((s32) &data_021ec7a8, 0x4C1, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_02224498));
}
