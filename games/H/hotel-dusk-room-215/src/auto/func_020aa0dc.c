#include "m2c.h"

void func_020895f4();
void func_02084d54();
void func_020842e0();
extern M2C_UNK data_020fe578;

s32 func_020aa0dc(void *arg0) {
    s16 temp_r3;

    func_020895f4(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_r3 > 0) {
        func_02084d54(&data_020fe578, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2000, temp_r3, 0, 0x7FFF, 0,
                      /* extra? */ -1);
        func_02084d54(&data_020fe578, 7, 1, 0, 0x10, 0xC0, 0xB0, 0, 0, 0xC0, 0xB0, 0x2333, (s32) M2C_FIELD(arg0, s16 *, 0x2A4),
                      1, 0x7FFF, 0, /* extra? */ -1);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x2A6) > 0) {
            func_02084d54(&data_020fe578, 7, 1, 0, 0xA, 0xC0, 0xB0, (s32) M2C_FIELD(arg0, s16 *, 0x2AC),
                          (s32) M2C_FIELD(arg0, s16 *, 0x2AE), 0x30, 0x34, 0x219A, 0xF, 2, 0x7FFF, 0, /* extra? */ -1);
        }
    }
    func_020842e0(&data_020fe578, 1, 0, 0x2666, 0x1F, 0x1E, 0x7FFF, 0);
    return 1;
}
