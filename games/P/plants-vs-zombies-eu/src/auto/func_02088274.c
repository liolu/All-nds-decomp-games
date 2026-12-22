/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020876c8();                    /* extern */
M2C_UNK func_02089bac();        /* extern */
extern M2C_UNK data_020e85bc;

void func_02088274(void ***arg0, void *arg1) {
    void **temp_r0;

    func_02089bac(arg1, M2C_FIELD(&data_020e85bc, s32 *, 4), 9);
    func_020876c8(arg0);
    if ((s32) M2C_FIELD(arg1, s32 *, 0xB8) > 0) {
        return;
    }
    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 5);
}
