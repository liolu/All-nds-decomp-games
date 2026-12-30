#include "m2c.h"

extern M2C_UNK data_ov111_020f1bac;

void WorldMap_StepRandom(void) {
    M2C_FIELD(&data_ov111_020f1bac, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov111_020f1bac, s32 *, 4) * M2C_FIELD(&data_ov111_020f1bac, s32 *, 0)) +
               M2C_FIELD(&data_ov111_020f1bac, s32 *, 8));
}
