/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_02138a24;
extern M2C_UNK data_02138a40;

s32 func_02069774(s32 arg0) {
    if ((M2C_FIELD(&data_02138a24, u16 *, 0xC) == arg0) && (M2C_FIELD(&data_02138a40, u16 *, 0xC) == arg0)) {
        return 1;
    }
    return 0;
}
