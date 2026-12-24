/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202b014();
void func_020519cc();
extern M2C_UNK data_02110b7c;

void func_02051b80(void) {
    s32 temp_r5;
    s32 temp_r4;
    s16 temp_r0;
    s16 temp_r2;
    u16 temp_r0_2;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (((s32) M2C_FIELD(temp_r5, s16 *, 0x32) >= 0x80) && ((s32) M2C_FIELD(temp_r5, s16 *, 0x34) <= 0x60)) {
        M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) = 0x6A;
        M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) = 0x6B;
        func_0202b014(M2C_FIELD(&data_02110b7c, s32 *, 0x18),
                      (s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6),
                      (s32) M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8),
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 0xA) - 1));
        func_0202b014(M2C_FIELD(&data_02110b7c, s32 *, 0x1C),
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 6) + 0x58),
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0x10), s16 *, 8) + 0x60),
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_02110b7c, void **, 0), s16 *, 0xA) - 1));
    }
    temp_r0   = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, s16 *, 0x34);
    temp_r2   = (M2C_FIELD(temp_r4, u16 *, 0) - 0x10) - M2C_FIELD(temp_r5, s16 *, 0x32);
    temp_r0_2 = (temp_r2 * temp_r2) + (temp_r0 * temp_r0);
    if ((u32) temp_r0_2 >= 0x190U) {
        func_020519cc(temp_r0_2);
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x24) |= 0x10;
        M2C_FIELD(temp_r5, s16 *, 0x36) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
    }
    M2C_FIELD(temp_r5, s32 *, 0x24) &= 0xFFFE;
}
