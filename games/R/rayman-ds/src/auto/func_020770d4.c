/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf5c4;
extern M2C_UNK data_020cf5e8;

void func_020770d4(void *arg0) {
    if (data_020cf5c4 == 0) {
        data_020cf5c4 = 3;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_020cf5e8, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_020cf5e8, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&data_020cf5e8, s32 *, 8);
}
