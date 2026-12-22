#include "m2c.h"

void *func_020035cc();                  /* extern */
M2C_UNK func_02089234();             /* extern */
extern M2C_UNK data_020dea50;
extern M2C_UNK data_020e2340;
extern s32 data_020ec368;

void *func_02088e50(M2C_UNK arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x430);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020dea50;
        M2C_FIELD(temp_r0, s16 *, 4)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020e2340;
    }
    M2C_FIELD(temp_r0, s16 *, 6) = arg1;
    func_02089234(temp_r0, arg0);
    return temp_r0;
}
