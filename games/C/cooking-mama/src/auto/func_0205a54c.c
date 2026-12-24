/* compiler: 1.2/sp4 */
#include "m2c.h"
s32 func_0202f368();
extern s8 *data_02111cf0;

void func_0205a54c(void) {
    s32 temp_r1_2;
    s32 temp_r3;
    s8 *temp_r0;
    s8 *temp_r1;
    s8 *temp_r1_3;
    s8 *temp_r1_4;

    temp_r0 = (s8 *) func_0202f368();
    temp_r3 = M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_r3 <= 0x18) {
        M2C_FIELD(M2C_FIELD(temp_r0, s8 **, 0x1C), u16 *, 0xE) = (u16) ((u16) (((temp_r3 << 0xB) / 24) + 0x800));
        temp_r1                                                = M2C_FIELD(temp_r0, s8 **, 0x1C);
        M2C_FIELD(temp_r1, u16 *, 0xC)                         = (u16) ((u16) M2C_FIELD(temp_r1, u16 *, 0xE));
        return;
    }
    if (temp_r3 >= 0x28) {
        temp_r1_2                                              = temp_r3 - 0x28;
        M2C_FIELD(M2C_FIELD(temp_r0, s8 **, 0x1C), u16 *, 0xE) = (u16) ((u16) (0x1000 - ((temp_r1_2 << 0xB) / 24)));
        temp_r1_3                                              = M2C_FIELD(temp_r0, s8 **, 0x1C);
        M2C_FIELD(temp_r1_3, u16 *, 0xC)                       = (u16) ((u16) M2C_FIELD(temp_r1_3, u16 *, 0xE));
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, s8 **, 0x1C), u16 *, 0xE) = (u16) (0x1000U);
    temp_r1_4                                              = M2C_FIELD(temp_r0, s8 **, 0x1C);
    M2C_FIELD(temp_r1_4, u16 *, 0xC)                       = (u16) ((u16) M2C_FIELD(temp_r1_4, u16 *, 0xE));
}
