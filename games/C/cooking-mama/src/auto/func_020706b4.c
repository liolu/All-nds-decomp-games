/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0202ebc4();
s32 func_0202c03c();
M2C_UNK func_0202ec14();                     /* extern */
extern void *data_02113b5c;
extern M2C_UNK func_020701fc;

void func_020706b4(void) {
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 temp_r0_2;
    s32 temp_ip;
    s32 temp_r3;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;

    temp_r0 = (void *) func_0202f368();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x34);
    if (temp_r1 == 0) {
        temp_r2 = M2C_FIELD(temp_r0, void **, 0x24);
        if ((M2C_FIELD(temp_r2, s16 *, 0x58) - 1) != M2C_FIELD(temp_r0, s32 *, 0x2C)) {
            return;
        }
        if (M2C_FIELD(temp_r2, s16 *, 0x5C) == 1) {
            func_0202ec14(0x19);
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 0x5C) = 2;
        }
        M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) + 1);
        return;
    }
    temp_r3                                                   = temp_r1 * 0x1F;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (temp_r3 / 30);
    temp_r3_2                                                 = M2C_FIELD(temp_r0, s32 *, 0x34);
    temp_ip                                                   = temp_r3_2 << 0xC;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE)  = (u16) (0x2000 - (temp_ip / 30));
    temp_r1_2                                                 = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r1_2, u16 *, 0xC)                          = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
    M2C_FIELD(temp_r0, s32 *, 0x34)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) + 1);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x34) <= 0x1E) {
        return;
    }
    temp_r1_3 = M2C_FIELD(temp_r0, void **, 0x24);
    if (M2C_FIELD(temp_r1_3, s16 *, 0x5C) != 0) {
        if (M2C_FIELD(temp_r1_3, s16 *, 0x5A) == 1) {
            func_0202ebc4(0x35);
            func_0202ec14(0x27);
        }
        func_0202ec14(41);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s16 *, 0x5C) = 0;
    }
    temp_r0_2 = M2C_FIELD(data_02113b5c, u16 *, 2);
    if ((temp_r0_2 == 0xA) || ((temp_r0_2 == 0x13) && (M2C_FIELD(temp_r0, s32 *, 0x2C) == 0))) {
        temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x30) * 5;
        func_0202c03c((s32) M2C_FIELD(temp_r0, void **, 0x1C), temp_r2_2 + 8, temp_r2_2);
    }
    M2C_FIELD(temp_r0, s32 *, 0x34)                           = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 4)    = 2;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xA)  = (s16) (M2C_FIELD(temp_r0, s32 *, 0x28) + 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 0x1A) = 0x10;
    M2C_FIELD(temp_r0, M2C_UNK **, 0)                         = &func_020701fc;
}
