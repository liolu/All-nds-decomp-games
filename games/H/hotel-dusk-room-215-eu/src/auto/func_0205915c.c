#include "m2c.h"

s32 func_02007998();
s32 func_02007984();
void func_02086568();
s32 func_020d25b0();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;

void func_0205915c(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x132) == 0) {
        return;
    }
    var_r5 = func_02007998(&data_02100ee8);
    if (func_02007984(&data_02100ee8) == 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        return;
    }
    func_02086568(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xB33, 0x1F, 1,
                  0x7FFF, 0, /* extra? */ -1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r0 >= 1) {
        func_02086568(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1, 0x20, 0x20, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xA66,
                      (s32) (s16) temp_r0, 0, 0x7FFF, 0, /* extra? */ -1);
    }
    if ((func_020d25b0(arg0 + 0x1BC) != 0) && (M2C_FIELD(arg0, s32 *, 0x118) != -1)) {
        func_02086568(&data_02101a58, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, 0, 0x80, 0xC0, 0x80, 0, 0, 0xC0, 0x80, 0xAB8,
                      0x1F, 3, 0x7FFF, 0, /* extra? */ -1);
    }
}
