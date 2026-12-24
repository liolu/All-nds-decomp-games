#include "m2c.h"

s32 func_02007904();
s32 func_020078f0();
void func_02084d54();
s32 func_020d0408();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

void func_020584a8(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x132) == 0) {
        return;
    }
    var_r5 = func_02007904(&data_020fda08);
    if (func_020078f0(&data_020fda08) == 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        return;
    }
    func_02084d54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xB33, 0x1F, 1,
                  0x7FFF, 0, /* extra? */ -1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r0 >= 1) {
        func_02084d54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1, 0x20, 0x20, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xA66,
                      (s32) (s16) temp_r0, 0, 0x7FFF, 0, /* extra? */ -1);
    }
    if ((func_020d0408(arg0 + 0x1BC) != 0) && (M2C_FIELD(arg0, s32 *, 0x118) != -1)) {
        func_02084d54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, 0, 0x80, 0xC0, 0x80, 0, 0, 0xC0, 0x80, 0xAB8,
                      0x1F, 3, 0x7FFF, 0, /* extra? */ -1);
    }
}
