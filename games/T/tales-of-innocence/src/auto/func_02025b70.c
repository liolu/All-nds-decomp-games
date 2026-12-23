/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208f788;
extern M2C_UNK data_0208f850;

M2C_UNK *func_02025b70(s32 arg0) {
    if ((arg0 >= 0) && ((u32) arg0 < 0x17U)) {
        return *((M2C_UNK *) ((s8 *) &data_0208f788 + (arg0 * 4)));
    }
    return &data_0208f850;
}
