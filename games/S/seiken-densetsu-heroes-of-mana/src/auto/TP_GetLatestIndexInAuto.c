#include "m2c.h"

extern M2C_UNK TPi_Work;

u16 TP_GetLatestIndexInAuto(void) {
    return M2C_FIELD(&TPi_Work, u16 *, 0xc);
}
