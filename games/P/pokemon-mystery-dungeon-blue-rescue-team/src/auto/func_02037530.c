/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e053c;

u8 func_02037530(void) {
    return (u8) (M2C_FIELD(data_020e053c, s16 *, 0x18) +
                 (M2C_FIELD(data_020e053c, s16 *, 0x1E) * M2C_FIELD(data_020e053c, s16 *, 0x1C)));
}
