/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0210f8a8;

void func_02049594(void) {
    s16 *temp_ip;
    s32 *temp_ip_2;
    void *temp_r0;
    void *temp_r3;

    temp_r0                      = (void *) func_0202f368();
    temp_r3                      = *((s8 **) ((s8 *) &data_0210f8a8 + (M2C_FIELD(temp_r0, s16 *, 0x1C) * 4)));
    M2C_FIELD(temp_r3, u16 *, 8) = (s16) (M2C_FIELD(temp_r3, s16 *, 8) + 3);
    if ((s32) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (M2C_FIELD(temp_r0, s16 *, 0x1C) * 4))), s16 *, 8) <
        (s32) M2C_FIELD(temp_r0, s16 *, 0x1E)) {
        return;
    }
    temp_ip = M2C_FIELD(temp_r0, s16 **, 0x20);
    *temp_ip -= 1;
    temp_ip_2 = M2C_FIELD(temp_r0, s32 **, 0x24);
    *temp_ip_2 |= 4;
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (M2C_FIELD(temp_r0, s16 *, 0x1C) * 4))), s16 *, 8) =
        (s16) M2C_FIELD(temp_r0, s16 *, 0x1E);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
