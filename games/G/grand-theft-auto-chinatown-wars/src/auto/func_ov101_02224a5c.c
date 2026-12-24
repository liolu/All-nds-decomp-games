/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c380;
extern M2C_UNK data_ov101_0222c388;

void func_ov101_02224a5c(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_020a8364((s32) &data_021ec7a8, 0x4C0, 0, 0x96, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            break;
        case 1:
            func_020a8364((s32) &data_021ec7a8, 0x4C1, 0, 0x96, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            break;
        case 2:
            func_020a8364((s32) &data_021ec7a8, 0x4C2, 0, 0x96, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            break;
        case 3:
            func_020a8364((s32) &data_021ec7a8, 0x4C3, 0, 0x96, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1);
            break;
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((s32) temp_r0_2 < 3) {
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_r0_2 + 1);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c388));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c380));
}
