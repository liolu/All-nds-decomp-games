/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bdf4();
s32 func_0202ac30();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0207c53c;

void func_02068f84(void) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    void *temp_r0;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x38);
    if (temp_r0_2 == 0) {
        if (func_0202bdf4(M2C_FIELD(temp_r0, s32 *, 0x20)) == 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 6)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 8)    = 0x40;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 0x1A) = 0x1F;
        M2C_FIELD(temp_r0, s32 *, 0x38)                           = 1;
        return;
    } else if (temp_r0_2 == 1) {
        if (func_0202ac30(M2C_FIELD(temp_r0, s32 *, 0x28), 0) == 0) {
            return;
        }
        func_0202ec14(0x19);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 0x1A) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)                           = 2;
        return;
    } else if (temp_r0_2 == 2) {
        M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x54) + 1);
        temp_r3                         = M2C_FIELD(temp_r0, s32 *, 0x54) << 0xE;
        temp_r3_2 = *(s16 *) ((s8 *) &data_0207c53c + (((((((s32) temp_r3 / 16) >> 4)) * 2) + 1) * 2)) * 0x10;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x30), s16 *, 8)    = (s16) (0x78 - ((s32) temp_r3_2 / 4096));
        temp_r1                                                   = M2C_FIELD(temp_r0, s32 *, 0x54) * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x30), s16 *, 0x1A) = (s16) ((s32) temp_r1 / 16);
        if (M2C_FIELD(temp_r0, s32 *, 0x54) != 0x10) {
            return;
        }
        M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) M2C_FIELD(temp_r0, s32 *, 0x38);
        M2C_FIELD(temp_r0, s32 *, 0x48) = 2;
        return;
    }
}
