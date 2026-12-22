/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b20;

s32 func_020352b0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 2:
            M2C_FIELD(&data_02141120, s32 *, 4) = 0;
            break;
        case 0:
            M2C_FIELD(&data_02141b20, s16 *, 0x68) = 0;
            break;
        case 1:
            M2C_FIELD(&data_02141b20, s16 *, 0x66) = 0;
            break;
    }
    return 0;
}
