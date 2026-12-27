#include "m2c.h"

M2C_UNK func_0203cabc();               /* extern */
M2C_UNK func_0203e4f0();               /* extern */
M2C_UNK func_0208eb08();               /* extern */
s32 func_0208ec34();                                /* extern */
M2C_UNK func_02098010(); /* extern */
extern M2C_UNK data_020ccf7c;

void func_020a2c30(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_0203e4f0(temp_r0, (s16) (arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 8)),
                      (s16) (arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0xA)));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0_2 != 0) {
        func_0203e4f0(temp_r0_2, (s16) (arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 8)),
                      (s16) (arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0xA)));
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_3 != 0) {
        func_0208eb08(temp_r0_3, arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 0xC), arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0xE));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_0208eb08(M2C_FIELD(arg0, s32 *, 0x1C),
                      (arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 0x14)) - ((func_0208ec34() - 1) * 8),
                      arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0x16));
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0_4 != 0) {
        func_0208eb08(temp_r0_4, arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 0x18), arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0x1A));
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r0_5 != 0) {
        func_0203cabc(temp_r0_5, (s16) (arg1 + M2C_FIELD(&data_020ccf7c, s16 *, 0x10)),
                      (s16) (arg2 + M2C_FIELD(&data_020ccf7c, s16 *, 0x12)));
    }
    func_02098010(arg0, (s16) (arg1 - 0x7F), (s16) (arg2 - 4), 0xFF, 0x10);
    M2C_FIELD(arg0, s16 *, 0x70) = arg1;
    M2C_FIELD(arg0, s16 *, 0x72) = arg2;
}
