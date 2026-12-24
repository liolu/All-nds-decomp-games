/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern void *data_02111cf0;

void func_0205a37c(void) {
    s32 temp_ip;
    s32 temp_r3;
    s32 temp_r3_2;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r0 = (void *) func_0202f368();
    temp_ip = M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_ip <= 0x20) {
        temp_r3                                                  = temp_ip * 0x4CC;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = (u16) ((((s32) temp_r3 / 32)) + 0xB33);
        temp_r1                                                  = M2C_FIELD(temp_r0, void **, 0x1C);
        M2C_FIELD(temp_r1, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_r1, u16 *, 0xE);
        return;
    }
    if (temp_ip >= 0x30) {
        temp_r3_2                                                = (temp_ip - 0x30) * 0x333;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = (u16) (0x1000 - (((s32) temp_r3_2 / 16)));
        temp_r1_2                                                = M2C_FIELD(temp_r0, void **, 0x1C);
        M2C_FIELD(temp_r1_2, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = 0x1000U;
    temp_r1_3                                                = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r1_3, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_3, u16 *, 0xE);
}
