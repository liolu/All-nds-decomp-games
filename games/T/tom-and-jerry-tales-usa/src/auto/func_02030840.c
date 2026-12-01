#include "m2c.h"

extern M2C_UNK data_02088430;

u16 func_02030840(void) {
    return M2C_FIELD(&data_02088430, u16 *, 6);
}
