#include "m2c.h"

void func_020895f4();
void func_020277e4();
void func_020842e0();
extern M2C_UNK data_020fe578;

void func_ov043_021fd49c(void *arg0) {
    s16 temp_r0;
    s16 temp_r2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    if ((s32) temp_r0 < 3) {
        return;
    }
    if ((s32) temp_r0 > 8) {
        return;
    }
    func_020895f4((s32) (arg0 + 0x2C0));
    func_020277e4((s32) (arg0 + 0xC), 6, 1, 0x30, 0x70, 0x20, 0x20, (s32) M2C_FIELD(arg0, s16 *, 0x2BA), 0, 0x20, 0x20, 0xE66,
                  0x1F, 1, 0x7FFF, 0);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2BC);
    if (temp_r2 != 0) {
        func_020277e4((s32) (arg0 + 0xC), 6, 1, 0x50, 0x70, 0x20, 0x20, (s32) temp_r2, 0, 0x20, 0x20, 0xE66, 0x1F, 2, 0x7FFF,
                      0);
    }
    func_020277e4((s32) (arg0 + 0xC), 6, 1, 0x70, 0x70, 0x20, 0x20, (s32) M2C_FIELD(arg0, s16 *, 0x2BE), 0, 0x20, 0x20, 0xE66,
                  0x1F, 3, 0x7FFF, 0);
    func_020842e0((s32) &data_020fe578, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
}
