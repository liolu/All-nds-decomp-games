/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov062_02224f60();
void func_ov062_02224eb8();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228d60;

void func_ov062_02224bc8(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x3F4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x3F4) = 1U;
        func_ov062_02224f60((s32) arg0);
        func_ov062_02224eb8((s32) arg0);
    }
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x2C) + 1;
    M2C_FIELD(arg0, u32 *, 0x2C) = temp_r0;
    switch (temp_r0) {
        case 1:
            func_020a8364((s32) &data_021ec7a8, 0x4CA, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
        case 2:
            func_020a8364((s32) &data_021ec7a8, 0x4CB, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
        case 3:
            func_020a8364((s32) &data_021ec7a8, 0x4C9, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
        case 4:
            func_020a8364((s32) &data_021ec7a8, 0x4CC, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
        case 5:
            func_020a8364((s32) &data_021ec7a8, 0x4CD, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
        case 6:
            func_020a8364((s32) &data_021ec7a8, 0x4CE, 0, 0x5A, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 0);
            break;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02228d60));
}
