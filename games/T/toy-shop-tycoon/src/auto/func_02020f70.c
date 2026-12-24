/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012ad4();         /* extern */
extern M2C_UNK data_0207bf48;

s32 func_02020f70(void *arg0, M2C_UNK arg1) {
    if (func_02012ad4(M2C_FIELD(arg0, s32 *, 0x18) + 8, &data_0207bf48, arg1) == 1) {
        return 0;
    }
    return 2;
}
