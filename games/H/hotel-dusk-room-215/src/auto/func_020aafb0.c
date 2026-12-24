#include "m2c.h"

void func_02084d54();
void func_020a6508();
extern M2C_UNK data_020fe578;

s32 func_020aafb0(void *arg0) {
    s16 temp_ip;
    s16 temp_lr;

    temp_ip = M2C_FIELD(arg0, s16 *, 0x2B0);
    if ((s32) temp_ip > 0) {
        func_02084d54(&data_020fe578, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1B33, temp_ip, 0xA, 0x7FFF, 0,
                      /* extra? */ -1);
        func_02084d54(&data_020fe578, 7, 1, 0, 0x10, 0xC0, 0xB0, 0, 0, 0xC0, 0xB0, 0x1E66, (s32) M2C_FIELD(arg0, s16 *, 0x2B0),
                      0xB, 0x7FFF, 0, /* extra? */ -1);
        temp_lr = M2C_FIELD(arg0, s16 *, 0x2AA);
        if ((s32) temp_lr > 0) {
            func_020a6508(arg0, 6, 3, 0, 0xA, 0xC0, 0xB0, (s32) M2C_FIELD(arg0, s16 *, 0x2B2),
                          (s32) M2C_FIELD(arg0, s16 *, 0x2B4), 0x30, 0x30, 0x1CCD, temp_lr, 0xC, 0x7FFF, 0, /* extra? */ -1,
                          /* extra? */ 0, /* extra? */ 3);
        }
    }
    return 1;
}
