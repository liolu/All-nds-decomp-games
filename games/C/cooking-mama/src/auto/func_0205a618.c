/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern void *data_02111cf0;

void func_0205a618(void) {
    s32 temp_ip;
    u32 temp_r3;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = (void *) func_0202f368();
    temp_ip = M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_ip <= 0x70) {
        temp_r3                                                  = temp_ip * 0x924;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xE) = (u16) (((s32) temp_r3 / 112) + 0x6DB);
        temp_r1                                                  = M2C_FIELD(temp_r0, void **, 0x1C);
        M2C_FIELD(temp_r1, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_r1, u16 *, 0xE);
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = 0x1000U;
    temp_r1_2                                                = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r1_2, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
}
