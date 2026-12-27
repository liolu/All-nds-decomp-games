#include "m2c.h"

M2C_UNK func_02034178();            /* extern */
void *func_020341b4();                           /* extern */
extern s32 data_020f57c0;

void func_ov002_021a595c(void *arg0) {
    s32 temp_r4;
    void *temp_r0;

    if (M2C_FIELD(arg0, s16 *, 4) == 0x14D) {
        return;
    }
    temp_r4 = data_020f57c0;
    temp_r0 = func_020341b4(temp_r4);
    if ((s32) (M2C_FIELD(arg0, u8 *, 8) + (M2C_FIELD(arg0, u8 *, 6) + M2C_FIELD(arg0, u8 *, 7))) <=
        (s32) (M2C_FIELD(temp_r0, u8 *, 2) + (M2C_FIELD(temp_r0, u8 *, 0) + M2C_FIELD(temp_r0, u8 *, 1)))) {
        return;
    }
    func_02034178(temp_r4, M2C_FIELD(arg0, s16 *, 4), arg0 + 6);
}
