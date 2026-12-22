/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_0210c5e8;
extern M2C_UNK data_0210c63c;

void *func_0201d918(void) {
    u16 temp_r3;

    temp_r3                             = M2C_FIELD(&data_0210c5e8, u16 *, 8);
    M2C_FIELD(&data_0210c5e8, u16 *, 8) = (u16) (temp_r3 + 1);
    M2C_FIELD(&data_0210c5e8, u16 *, 8) = (u16) (M2C_FIELD(&data_0210c5e8, u16 *, 8) & 7);
    return (M2C_UNK *) ((s8 *) &data_0210c63c + (temp_r3 << 0xA));
}
