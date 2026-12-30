#include "m2c.h"

M2C_UNK PMi_DeleteList(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0203c458;

void PM_DeletePreSleepCallback(M2C_UNK arg0) {
    PMi_DeleteList(&data_0203c458, arg0);
}
