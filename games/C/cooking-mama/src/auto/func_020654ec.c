/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0206ce88();
s32 func_020197fc();
void func_02038384();
extern M2C_UNK data_0207c53c;
extern s32 data_02112ad0;
extern M2C_UNK func_02065420;
extern M2C_UNK func_020656c4;

void func_020654ec(void) {
    s32 temp_lr;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r1;
    s32 temp_r5_2;
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x58) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x58) + 1);
    temp_r5                         = M2C_FIELD(temp_r0, s32 *, 0x58);
    if (temp_r5 <= 0x1E) {
        temp_r1 = temp_r5 << 0xE;
        temp_r6 = *(s16 *) ((s8 *) &data_0207c53c + (((((s32) (temp_r1 / 30) >> 4) * 2) + 1) * 2)) << 8;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) ((((s32) temp_r6 / 4096)) - 0x80);
        temp_lr                                                = M2C_FIELD(temp_r0, s32 *, 0x58);
        temp_r5_2                                              = temp_lr << 0xF;
        temp_r1_2 = (0 - *(s16 *) ((s8 *) &data_0207c53c + (((s32) (temp_r5_2 / 30) >> 4) * 4))) << 6;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = (s16) ((((s32) temp_r1_2 / 4096)) + 0x60);
        if (data_02112ad0 != 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8);
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x58)                           = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s32 *, 0x10) = 1;
    func_0206ce88();
    M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x54) + 1);
    if (((s32) M2C_FIELD(temp_r0, s32 *, 0x54) < (s32) M2C_FIELD(temp_r0, s32 *, 0x5C)) ||
        (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 4)) {
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020656c4;
        return;
    }
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02065420;
}
