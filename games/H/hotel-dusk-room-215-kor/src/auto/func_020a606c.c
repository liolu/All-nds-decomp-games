#include "m2c.h"

s32 func_020839c8();
s32 _fflt();
void func_02082960();
extern M2C_UNK data_0210c074;

s32 func_020a606c(void *arg0) {
    s32 temp_r1;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r1 == 2) {
        var_r5 = 0;
        do {
            _fflt(func_020839c8(&data_0210c074, (s32) M2C_FIELD(arg0, u8 *, 4)));
            func_02082960(&data_0210c074, (u8) var_r5, (s32) M2C_FIELD(arg0, u8 *, 5), (s32) M2C_FIELD(arg0, u8 *, 6),
                          (s32) M2C_FIELD(arg0, u8 *, 7), (s32) M2C_FIELD(arg0, u16 *, 8));
            var_r5 += 1;
        } while ((s32) var_r5 < 2);
    } else {
        _fflt(func_020839c8(&data_0210c074, temp_r1));
        func_02082960(&data_0210c074, (s32) M2C_FIELD(arg0, u8 *, 4), (s32) M2C_FIELD(arg0, u8 *, 5),
                      (s32) M2C_FIELD(arg0, u8 *, 6), (s32) M2C_FIELD(arg0, u8 *, 7), (s32) M2C_FIELD(arg0, u16 *, 8));
    }
    return 0;
}
