/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202f564();
void func_0203773c();
extern M2C_UNK data_0210ddc4;
extern M2C_UNK func_0203edf4;
extern M2C_UNK func_0203eebc;
extern M2C_UNK func_0203f020;

void func_0203f090(void) {
    s16 temp_r3;
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24);
    if (!(temp_r1 & 0x20)) {
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10) -= 0x222;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), u16 *, 0x10) -= 0x222;
        temp_r3 = M2C_FIELD(temp_r0, s16 *, 0x30);
        if ((((s32) temp_r3 < 0) && ((s32) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) <= 0x58)) ||
            (((s32) temp_r3 > 0) && ((s32) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) >= 0x58))) {
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) = 0x58;
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 6) =
                (s16) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6);
        } else {
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 6) += temp_r3;
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) =
                (s16) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 6);
        }
        M2C_FIELD(temp_r0, s16 *, 0x28) += 1;
        if ((s32) M2C_FIELD(temp_r0, s16 *, 0x28) < 0xA) {
            return;
        }
        if (M2C_FIELD(temp_r0, s32 *, 0x24) & 0x100) {
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) = 0x58;
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 6) =
                (s16) M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6);
        }
        M2C_FIELD(temp_r0, s16 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24) |= 0x20;
        return;
    }
    if (!(temp_r1 & 0x40)) {
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 6) -= 2;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8) += 1;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) += 4;
        M2C_FIELD(temp_r0, s16 *, 0x28) += 1;
        if ((M2C_FIELD(temp_r0, s16 *, 0x28) == 0xA) && (M2C_FIELD(temp_r0, s32 *, 0x24) & 0x100)) {
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 0xA) =
                (s16) (M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x84), s16 *, 0xA) - 1);
        }
        if (((s32) M2C_FIELD(temp_r0, s16 *, 0x28) >= 0xA) && (M2C_FIELD(temp_r0, s32 *, 0x24) & 0x200)) {
            M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10) -= 0x1FF;
        }
        if ((s32) M2C_FIELD(temp_r0, s16 *, 0x28) < 0x14) {
            return;
        }
        M2C_FIELD(temp_r0, s16 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24) |= 0x40;
        return;
    }
    if (temp_r1 & 0x100) {
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x28), s16 *, 6) += 4;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10) += 0x222;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8) += 3;
        func_0202f564(&func_0203edf4, 0x15);
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), s16 *, 8)    = 0x5C;
        M2C_FIELD(M2C_FIELD(&data_0210ddc4, void **, 0x60), u16 *, 0x10) = 0U;
        func_0203773c(0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0203eebc;
        return;
    }
    func_0202f564(&func_0203f020, 0x15);
    func_0203773c(2);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0203eebc;
}
