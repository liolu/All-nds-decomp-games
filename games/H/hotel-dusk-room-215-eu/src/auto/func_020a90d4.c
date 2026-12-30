#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_020bee3c(); /* extern */
M2C_UNK func_020c0cc4();                   /* extern */
s32 func_02098d00();
void func_0209bc04();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_020ff490;

void *func_020a90d4(void *arg0) {
    s32 sp34[16];
    f32 var_r0;

    if ((M2C_FIELD(arg0, s16 *, 4) != 1) && (M2C_FIELD(arg0, s16 *, 4) != 2) && (M2C_FIELD(arg0, s16 *, 4) != 3)) {
        return arg0;
    }
    func_0208ae08(arg0 + 0x10);
    if (func_02098d00(&data_02107b98) != 0) {
        u16 flag = 0;

        if (M2C_FIELD(arg0, s16 *, 6) <= -0xC5) {
            if ((M2C_FIELD(arg0, s16 *, 6) + 0xC5) % 6 == 0) {
                flag = 1;
            }
        }
        func_02086568(&data_02101a58, 8, 0, M2C_FIELD(arg0, s16 *, 6), 0, 0x180, 0x100, 0, 0, flag + 0x180, 0x100, 0xB33, 0x1F,
                      0, 0x7FFF, 0, -1);
        func_0209bc04(&data_020ff490, M2C_FIELD(arg0, s16 *, 6), flag);
    } else {
        func_020be934(sp34);
        if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
            var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0xC));
        } else {
            var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0xC)) - 0.5f;
        }
        func_020bee3c(sp34, sp34, 0, (s32) var_r0, 0);
        *(s32 *) 0x04000444 = 0;
        func_020c0cc4(sp34);
        func_02086568(&data_02101a58, 8, 0, 0, 0, 0x180, 0x100, 0, 0, 0x180, 0x100, 0xB33, 0x1F, 0, 0x7FFF, 0, -1);
        *(s32 *) 0x04000448 = 1;
    }
    func_02085af4(&data_02101a58, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
    return (void *) 1;
}
