/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020408dc();
extern M2C_UNK data_0209aafc;
extern M2C_UNK data_0209ab20;
extern M2C_UNK data_0209ab48;
extern M2C_UNK data_0209ab80;
extern M2C_UNK data_020b641c;

void func_02040af0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4) {
    s32 temp_ip;
    s32 temp_r2;
    void *temp_r6;

    if ((arg1 < 0) || (arg1 >= 6)) {
        func_020408dc(&data_0209aafc);
        return;
    }
    if ((arg0 < 0) || (arg0 >= 8)) {
        func_020408dc(&data_0209ab20);
        return;
    }
    temp_ip = (arg0 * 0x48) + (s32) &data_020b641c;
    temp_r2 = arg1 * 0xC;
    temp_r6 = temp_ip + temp_r2;
    if (*(s32 *) ((s8 *) temp_ip + temp_r2) != 0) {
        func_020408dc(&data_0209ab48);
    }
    M2C_FIELD(temp_r6, s32 *, 0) = arg2;
    M2C_FIELD(temp_r6, s32 *, 4) = arg3;
    if (arg4 != 0) {
        M2C_FIELD(temp_r6, M2C_UNK **, 8) = arg4;
        return;
    }
    M2C_FIELD(temp_r6, M2C_UNK **, 8) = &data_0209ab80;
}
