#include "m2c.h"

void func_0208ae08();
void func_02086568();
void func_02085af4();
extern M2C_UNK data_02101a58;

s32 func_020abb1c(void *arg0) {
    s16 temp_r1;
    s16 temp_r3;

    func_0208ae08(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_r3 > 0) {
        func_02086568(&data_02101a58, 6, 0, 0, 0xC0, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0x2000, temp_r3, 0, 0x7FFF, 0,
                      /* extra? */ -1);
        func_02086568(&data_02101a58, 6, 1, 0, 0x48, 0xC0, 0x80, 0, 0, 0xC0, 0x80, 0x2333, (s32) M2C_FIELD(arg0, s16 *, 0x2A4),
                      1, 0x7FFF, 0, /* extra? */ -1);
        func_02086568(&data_02101a58, 6, 2, 0, 0x28, 0xC0, 0x40, 0, 0, 0xC0, 0x40, 0x2000, (s32) M2C_FIELD(arg0, s16 *, 0x2A4),
                      2, 0x7FFF, 0, /* extra? */ -1);
        func_02086568(&data_02101a58, 6, 3, 0, 0, 0xC0, 0x50, 0, (s32) M2C_FIELD(arg0, s16 *, 0x2A8), 0xC0, 0x28, 0x219A,
                      (s32) M2C_FIELD(arg0, s16 *, 0x2A4), 3, 0x7FFF, 0, /* extra? */ -1);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x2A6) > 0) {
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
            func_02086568(&data_02101a58, 6, 3, 0, 0x50, 0xC0, 0xD0, temp_r1, temp_r1, 0x60, 0xA, 0x219A, 0xF, 3, 0x7FFF, 0,
                          /* extra? */ -1);
        }
    }
    func_02085af4(&data_02101a58, 1, 0, 0x2666, 0x1F, 0x1E, 0x7FFF, 0);
    return 1;
}
