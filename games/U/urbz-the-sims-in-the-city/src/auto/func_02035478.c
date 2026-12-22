/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b20;

s32 func_02035478(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 2:
            M2C_FIELD(&data_02141120, s32 *, 4) = arg1;
            break;
        case 0:
            M2C_FIELD(&data_02141b20, s16 *, 0x68) = (s16) arg1;
            break;
        case 1:
            M2C_FIELD(&data_02141b20, s16 *, 0x66) = (s16) arg1;
            break;
    }
    return arg1;
}
