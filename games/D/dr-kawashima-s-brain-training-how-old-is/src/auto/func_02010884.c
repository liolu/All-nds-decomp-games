/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200efcc();
s32 func_02006184();
extern M2C_UNK func_0201067c;
extern M2C_UNK func_0201078c;

void func_02010884(void *arg0) {
    void *temp_r0;
    void *temp_r5;
    void *temp_r0_2;
    s32 temp_r2;
    void *temp_r4;
    u16 temp_r1;
    u16 temp_r0_3;

    temp_r0   = (void *) func_0200efcc();
    temp_r5   = M2C_FIELD(temp_r0, void **, 4);
    temp_r0_2 = temp_r0 + (M2C_FIELD(arg0, u16 *, 0xA) * 4);
    temp_r2   = M2C_FIELD(temp_r0_2, s32 *, 0xC0);
    temp_r4   = M2C_FIELD(temp_r0_2, void **, 0x100);
    if ((temp_r2 != (s32) &func_0201078c) && (temp_r2 != (s32) &func_0201067c)) {
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    if (((s32) temp_r4) != M2C_FIELD(arg0, s32 *, 0x20)) {
        return;
    }
    func_02006184(temp_r5 + 0x184, 2);
    temp_r1   = M2C_FIELD(arg0, u16 *, 2);
    temp_r0_3 = M2C_FIELD(temp_r5, u16 *, 0x184);
    if (temp_r1 == 0) {
        if (temp_r0_3 != 0) {
            return;
        }
        ((struct {
            u8 p[0x800];
            s16 v[1];
        } *) (temp_r4))
            ->v[M2C_FIELD(temp_r4, u16 *, 0x80A)] = (s16) ((s32) M2C_FIELD(arg0, u16 *, 0x1A) >> 1);
        M2C_FIELD(temp_r4, u16 *, 0x80A)          = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x80A) + 1) & 3);
        return;
    }
    if (temp_r1 == 0xA) {
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r4, u16 *, 0x80A) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x80A) + 3) & 3);
        }
        M2C_FIELD(temp_r4, s16 *, 0x81C) = 4;
        return;
    }
    M2C_FIELD(temp_r4, s16 *, 0x81C) = 5;
}
