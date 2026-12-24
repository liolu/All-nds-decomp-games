/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0201e140();
void func_02038384();
void *func_020197fc();                              /* extern */
extern s32 data_02111cec;
extern void *data_02111cf0;
extern M2C_UNK func_0205b010;

void func_0205b1c4(void) {
    s32 temp_r4;
    s32 temp_r3_2;
    s32 temp_r3;
    s32 temp_r2;
    void *temp_r5;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x34);
    if (temp_r0_2 < 0x1E) {
        M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (temp_r0_2 + 1);
        if (data_02111cec == 0x11) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6) =
                (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x24) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
        } else {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6) =
                (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x44) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
        }
        temp_r5 = M2C_FIELD(temp_r0, void **, 0x20);
        temp_r2 = 0x1E - M2C_FIELD(temp_r0, s32 *, 0x34);
        temp_r3 = temp_r2 << 7;
        M2C_FIELD(temp_r5, s16 *, 6) -= (temp_r3 / 30);
        temp_r3_2                                              = (0x1E - M2C_FIELD(temp_r0, s32 *, 0x34)) * 0x98;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8) = (s16) ((temp_r3_2 / 30) + 0x48);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6) + 4);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8) + 4);
        temp_r4                                                   = M2C_FIELD(temp_r0, s32 *, 0x34) * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s16 *, 0x1A) = (s16) (temp_r4 / 30);
        return;
    }
    M2C_FIELD(func_020197fc(), s16 *, 0x1C) = 0;
    if (func_0201e140() != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    func_02038384(1);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0205b010;
}
