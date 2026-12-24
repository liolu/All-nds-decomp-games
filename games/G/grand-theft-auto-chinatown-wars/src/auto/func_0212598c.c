/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02135b94();
void func_02129048();
s32 func_02129154();
void func_02135be8();
s32 func_0212598c(void *arg0) {
    void *temp_r7;
    void *temp_r4;
    s8 temp_r0;
    s32 var_r6;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r6  = 0;
    temp_r7 = M2C_FIELD(temp_r4, void **, 0x64);
    func_02135b94(temp_r7 + 0xE0);
    func_02129048((s32) M2C_FIELD(arg0, u16 *, 0x10), (s32) M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(temp_r7, s32 *, 0xF8) = 0;
    temp_r0                         = M2C_FIELD(arg0, s8 *, 0xC);
    if ((temp_r0 == 0) || (temp_r0 == 4)) {
        var_r6 = func_02129154();
    }
    func_02135be8((s32) (temp_r7 + 0xE0));
    if (var_r6 != 0) {
        M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x40);
        return -0x4C;
    }
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (4 | M2C_FIELD(temp_r4, s16 *, 0x70));
    return 0;
}
