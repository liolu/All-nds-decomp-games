#include "m2c.h"

void func_020895f4();
void func_ov029_021fdab0();
void func_ov029_021fdce0();
void func_02084d54();
extern M2C_UNK data_020fe578;

void func_ov029_021fd5d0(void *arg0) {
    s16 temp_r1;
    u8 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x474) = 0;
    func_020895f4(arg0 + 0x318);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x491);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov029_021fdab0(arg0);
            break;
        case 1:
            func_ov029_021fdce0(arg0);
            break;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x482);
    if ((s32) temp_r1 > 0) {
        if ((s32) temp_r1 > 0x1F) {
            M2C_FIELD(arg0, s16 *, 0x482) = 0x1F;
        }
        func_02084d54(&data_020fe578, 1, 1, 0, -0x2B, 0xC0, 0x156, 0, 0, 0xC0, 0x100, 0x99A,
                      (s32) M2C_FIELD(arg0, s16 *, 0x482), 0x3F, (s32) (-0x2BU >> 0x11), 0, /* extra? */ -1);
    }
    func_02084d54(&data_020fe578, 6, 0x11, 0, -0x2B, 0xC0, 0x156, 0, 0, 0xC0, 0x100, 0x1000, 0x1F, 0x11,
                  (s32) (-0x2BU >> 0x11), 0, /* extra? */ -1);
    if (M2C_FIELD(arg0, u8 *, 0x484) == 0) {
        return;
    }
    func_02084d54(&data_020fe578, 6, 0x10, 4, -0xE, 0x18, 8, 0, 0, 0x28, 8, 0xB33, 0x1F, 0x10, (s32) (-0xEU >> 0x11), 0,
                  /* extra? */ -1);
}
