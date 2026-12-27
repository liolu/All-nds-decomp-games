#include "m2c.h"

M2C_UNK func_0203375c();            /* extern */
M2C_UNK func_02034450();            /* extern */
M2C_UNK func_02034890();         /* extern */
void *func_020348b8();                   /* extern */
s32 func_02091cc8();           /* extern */
extern void *data_020f57c0;
extern s32 data_02155b74;

void func_02082e34(s32 arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02091cc8(data_02155b74, M2C_FIELD(arg1, s16 *, 4), M2C_FIELD(arg1, u8 *, 6), M2C_FIELD(arg1, u8 *, 7),
                            (s32) M2C_FIELD(arg1, u8 *, 8));
    M2C_FIELD(data_020f57c0, s32 *, 0x90) = (s32) (temp_r0 + M2C_FIELD(data_020f57c0, s32 *, 0x90));
    func_02034450(data_020f57c0, M2C_FIELD(arg1, s16 *, 4), M2C_FIELD(arg1, u16 *, 0xA));
    temp_r0_2 = func_020348b8(data_020f57c0, M2C_FIELD(arg1, s16 *, 4));
    if ((s32) (M2C_FIELD(temp_r0_2, u8 *, 2) + (M2C_FIELD(temp_r0_2, u8 *, 0) + M2C_FIELD(temp_r0_2, u8 *, 1))) <
        (s32) (M2C_FIELD(arg1, u8 *, 8) + (M2C_FIELD(arg1, u8 *, 6) + M2C_FIELD(arg1, u8 *, 7)))) {
        func_02034890(data_020f57c0, M2C_FIELD(arg1, s16 *, 4), arg1 + 6);
    }
    func_0203375c(data_020f57c0, 0x337, temp_r0);
}
