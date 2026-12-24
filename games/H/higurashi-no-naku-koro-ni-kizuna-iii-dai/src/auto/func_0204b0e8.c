#include "m2c.h"

void *func_0204ab04();                           /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020e9364;
extern M2C_UNK data_0210cc70;

void *func_0204b0e8(void) {
    void *temp_r0;

    temp_r0 = func_0204ab04(M2C_FIELD(&data_0210cc70, s32 *, 4));
    if (temp_r0 == NULL) {
        func_020536d4(0, &data_020e9364);
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x14) = 2;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 2;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    return temp_r0;
}
