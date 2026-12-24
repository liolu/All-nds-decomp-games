/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158a50;

u8 func_02016aec(s32 arg0) {
    return *(u8 *) ((s8 *) &data_02158a50 + arg0);
}
