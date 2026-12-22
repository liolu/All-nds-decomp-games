#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
void *func_02040d20();                /* extern */
s32 func_0206cd70();                  /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c176c;

s32 func_0204df24(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02040d20(&data_021c0570, func_0206cd70(&data_021c176c, func_0202abf8(arg0, 0)));
    if (temp_r0 != NULL) {
        func_0202ae80(arg0, M2C_FIELD(temp_r0, s32 *, 0x1C));
    } else {
        func_0202ae80(arg0, 0);
    }
    return 1;
}
