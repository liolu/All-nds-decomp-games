#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK data_021d66ac;
extern M2C_UNK func_0209b2ec;

void func_0209b074(void) {
    if (M2C_FIELD(&data_021d66ac, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d66ac, u16 *, 0) = 1U;
    M2C_FIELD(&data_021d66ac, s32 *, 4) = 0;
    M2C_FIELD(&data_021d66ac, s32 *, 8) = 0;
    func_02097058();
    do {

    } while (func_020971b0(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_02097164(9, &func_0209b2ec);
}
