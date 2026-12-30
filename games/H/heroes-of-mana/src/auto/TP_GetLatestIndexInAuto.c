#include "m2c.h"

extern M2C_UNK data_0203a630;

u16 TP_GetLatestIndexInAuto(void) {
    return M2C_FIELD(&data_0203a630, u16 *, 0x10);
}
