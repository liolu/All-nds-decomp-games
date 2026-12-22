/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020e8ffc;
extern s32 data_020e9004;

void func_02012ae8(void *arg0) {
    if (arg0 == NULL) {
        M2C_FIELD(&data_020e8ffc, s16 *, 0) = 0;
        M2C_FIELD(&data_020e8ffc, s16 *, 2) = 0xC0;
        return;
    }
    M2C_FIELD(&data_020e8ffc, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(&data_020e8ffc, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 2);
    data_020e9004                       = 0;
}
