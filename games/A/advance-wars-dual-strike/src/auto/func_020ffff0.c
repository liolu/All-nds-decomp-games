/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_0218822c;

void func_020ffff0(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_0218822c, 3);
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
}
