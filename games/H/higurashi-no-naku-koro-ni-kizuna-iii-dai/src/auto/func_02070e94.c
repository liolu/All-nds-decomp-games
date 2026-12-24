#include "m2c.h"

extern M2C_UNK data_021157a8;

void func_02070e94(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                                    = arg0 << 6;
    temp_r1                                    = arg1 << 6;
    *(u16 *) ((s8 *) &data_021157a8 + temp_r2) = *(u16 *) ((s8 *) &data_021157a8 + temp_r2) & ~0x4000;
    *(u16 *) ((s8 *) &data_021157a8 + temp_r1) = *(u16 *) ((s8 *) &data_021157a8 + temp_r1) | 0x4000;
}
