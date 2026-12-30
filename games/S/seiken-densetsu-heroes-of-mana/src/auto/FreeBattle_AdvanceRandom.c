#include "m2c.h"

extern M2C_UNK data_ov120_020f00a0;

void FreeBattle_AdvanceRandom(void) {
    M2C_FIELD(&data_ov120_020f00a0, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov120_020f00a0, s32 *, 4) * M2C_FIELD(&data_ov120_020f00a0, s32 *, 0)) +
               M2C_FIELD(&data_ov120_020f00a0, s32 *, 8));
}
