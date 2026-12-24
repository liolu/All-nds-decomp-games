/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0201e140();
void func_02038384();
void func_0206de68();
void *func_020197fc();                              /* extern */
void *func_0206eab8();                              /* extern */
extern void *data_02113a20;
extern M2C_UNK func_0206f058;

void func_0206f56c(void) {
    s32 temp_ip;
    s32 temp_r0_6;
    void *temp_r0_5;
    s32 temp_r0_4;
    void *temp_r0_3;
    s32 temp_r4;
    s32 temp_r1;
    s32 temp_r3;
    void *temp_r5;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x4C);
    if (temp_r0_2 < 0x1E) {
        M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) (temp_r0_2 + 1);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 6) =
            (s16) ((((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1) + 0x4C) - M2C_FIELD(data_02113a20, u16 *, 0x14));
        temp_r5 = M2C_FIELD(temp_r0, void **, 0x24);
        temp_r3 = 0x1E - M2C_FIELD(temp_r0, s32 *, 0x4C);
        temp_ip = temp_r3 << 7;
        M2C_FIELD(temp_r5, s16 *, 6) -= (temp_ip / 30);
        temp_r1                                                = (0x1E - M2C_FIELD(temp_r0, s32 *, 0x4C)) * 0x94;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 8) = (s16) ((temp_r1 / 30) + 0x4C);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 6) + 4);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 8) + 4);
        temp_r4                                                   = M2C_FIELD(temp_r0, s32 *, 0x4C) * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 0x1A) = (s16) (temp_r4 / 30);
        return;
    }
    M2C_FIELD(func_020197fc(), s16 *, 0x1C) = 0;
    if (func_0201e140() != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    func_02038384(1);
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) M2C_FIELD(data_02113a20, u16 *, 0x18);
    if (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 4) {
        if (M2C_FIELD(data_02113a20, u16 *, 0x1A) != 0) {
            temp_r0_3 = func_0206eab8();
            M2C_FIELD(temp_r0_3, u32 *, 0) =
                (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
            temp_r0_4 = M2C_FIELD(data_02113a20, u16 *, 0x18) *
                        ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 2) >> 0x10) + 1);
            M2C_FIELD(temp_r0, s32 *, 0x34) += (((s32) temp_r0_4 / 2));
        }
    } else if (M2C_FIELD(data_02113a20, u16 *, 0x1A) != 0) {
        temp_r0_5 = func_0206eab8();
        M2C_FIELD(temp_r0_5, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_5, s32 *, 4) * M2C_FIELD(temp_r0_5, u32 *, 0)) + M2C_FIELD(temp_r0_5, s32 *, 8));
        temp_r0_6 =
            M2C_FIELD(data_02113a20, u16 *, 0x18) * (u16) ((u32) (((u32) M2C_FIELD(temp_r0_5, u32 *, 0) >> 0x10) * 3) >> 0x10);
        M2C_FIELD(temp_r0, s32 *, 0x34) += (((s32) temp_r0_6 / 2));
    }
    func_0206de68((s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 6), 0x80, 0, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0206f058;
}
