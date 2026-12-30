#include "m2c.h"

void func_02089a44();
void func_020851a4();
void func_02084730();
extern M2C_UNK data_020fea78;

s32 func_020aa26c(void *arg0) {
    s16 temp_r3;

    func_02089a44(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_r3 > 0) {
        func_020851a4(&data_020fea78, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2000, temp_r3, 0, 0x7FFF, 0,
                      /* extra? */ -1);
        func_020851a4(&data_020fea78, 7, 1, 0, 0x10, 0xC0, 0xB0, 0, 0, 0xC0, 0xB0, 0x2333, (s32) M2C_FIELD(arg0, s16 *, 0x2A4),
                      1, 0x7FFF, 0, /* extra? */ -1);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x2A6) > 0) {
            func_020851a4(&data_020fea78, 7, 1, 0, 0xA, 0xC0, 0xB0, (s32) M2C_FIELD(arg0, s16 *, 0x2AC),
                          (s32) M2C_FIELD(arg0, s16 *, 0x2AE), 0x30, 0x34, 0x219A, 0xF, 2, 0x7FFF, 0, /* extra? */ -1);
        }
    }
    func_02084730(&data_020fea78, 1, 0, 0x2666, 0x1F, 0x1E, 0x7FFF, 0);
    return 1;
}
