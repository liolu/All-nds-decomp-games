/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ebaa0();                                /* extern */
extern M2C_UNK data_020fc20c;
extern M2C_UNK data_020fc22c;

void *func_0208c814(s32 arg0) {
    if (func_020ebaa0() != 0) {
        return (M2C_UNK *) ((s8 *) &data_020fc22c + (arg0 * 8));
    }
    return (M2C_UNK *) ((s8 *) &data_020fc20c + (arg0 * 8));
}
