/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_02069df8();
void func_0206a15c();
s32 func_0202ec14();
s32 func_02038374();
void func_02038384();
extern M2C_UNK data_0207c53c;
extern M2C_UNK func_0206a430;

void func_0206a518(void) {
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_ip;
    s32 temp_r1_2;
    void *temp_r1;
    void *temp_r1_3;

    temp_r4 = func_0202f368();
    func_02069df8();
    if (M2C_FIELD(temp_r4, s32 *, 0x28) != 2) {
        func_0206a15c();
    } else {
        temp_r1 = M2C_FIELD(temp_r4, void **, 0x24);
        if ((s32) M2C_FIELD(temp_r1, s16 *, 8) > -0x30) {
            M2C_FIELD(temp_r4, u32 *, 0x3C) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x3C) + 1);
            if (M2C_FIELD(temp_r4, u32 *, 0x3C) == 0x18) {
                func_0202ec14(0x20, temp_r1, -0x30);
            }
            temp_ip   = M2C_FIELD(temp_r4, u32 *, 0x3C);
            temp_lr   = (temp_ip % 30);
            temp_r1_2 = temp_lr << 0x10;
            temp_r2   = *(s16 *) ((s8 *) &data_0207c53c + (((s32) (temp_r1_2 / 30) >> 4) * 4)) * 0x10;
            M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 6) = (s16) ((((s32) temp_r2 / 4096)) + 0x80);
            temp_r1_3                                              = M2C_FIELD(temp_r4, void **, 0x24);
            M2C_FIELD(temp_r1_3, s16 *, 8)                         = (s16) (M2C_FIELD(temp_r1_3, s16 *, 8) - 2);
        } else {
            M2C_FIELD(temp_r1, s16 *, 6)                           = 0x80;
            M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s16 *, 8) = -0x30;
            M2C_FIELD(temp_r4, s32 *, 0x28)                        = 0;
            M2C_FIELD(temp_r4, s32 *, 0x38)                        = 0;
            M2C_FIELD(temp_r4, u32 *, 0x3C)                        = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x2C)                        = 0;
        }
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x38) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x40) != 0) {
        return;
    }
    if ((func_02038374() != 2) && (M2C_FIELD(temp_r4, s32 *, 0x48) != 0x1E)) {
        return;
    }
    func_02038384(0);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0206a430;
}
