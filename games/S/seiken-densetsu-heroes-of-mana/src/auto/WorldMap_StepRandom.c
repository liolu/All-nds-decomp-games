#include "m2c.h"

extern M2C_UNK data_ov111_020ecccc;

void WorldMap_StepRandom(void) {
    M2C_FIELD(&data_ov111_020ecccc, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov111_020ecccc, s32 *, 4) * M2C_FIELD(&data_ov111_020ecccc, s32 *, 0)) +
               M2C_FIELD(&data_ov111_020ecccc, s32 *, 8));
}
