#include "m2c.h"

void func_02084d54();
void func_020a6508();
extern M2C_UNK data_020fe578;

s32 func_020aad50(void *arg0) {
    s16 temp_lr;
    s16 temp_r1;
    s16 temp_r2;
    s16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s16 *, 0x2A6);
    if ((s32) temp_r3 > 0) {
        func_02084d54(&data_020fe578, 6, 0, 0, 0xC0, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0x2000, temp_r3, 0, 0x7FFF, 0,
                      /* extra? */ -1);
        func_02084d54(&data_020fe578, 6, 1, 0, 0x48, 0xC0, 0x80, 0, 0, 0xC0, 0x80, 0x2333, (s32) M2C_FIELD(arg0, s16 *, 0x2A6),
                      1, 0x7FFF, 0, /* extra? */ -1);
        func_02084d54(&data_020fe578, 6, 2, 0, 0x28, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0x2000, (s32) M2C_FIELD(arg0, s16 *, 0x2A6),
                      2, 0x7FFF, 0, /* extra? */ -1);
        temp_lr = M2C_FIELD(arg0, s16 *, 0x2A8);
        if ((s32) temp_lr > 0) {
            func_02084d54(&data_020fe578, 6, 3, 0, 0, 0xC0, 0x50, 0, 0x18 - M2C_FIELD(arg0, s16 *, 0x2AC), 0xC0, 0x28, 0x219A,
                          temp_lr, 3, 0x7FFF, 0, /* extra? */ -1);
        }
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AA);
        if ((s32) temp_r2 > 0) {
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AE);
            func_020a6508(arg0, 6, 3, 0, 0x50, 0xC0, 0xD0, temp_r1, temp_r1, 0x60, 0x40, 0x219A, temp_r2, 3, 0x7FFF, 0,
                          /* extra? */ -1, /* extra? */ 0, /* extra? */ 3);
        }
    }
    return 1;
}
