/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u8 *data_020df700;

u8 func_02011638(void) {
    u8 temp_r0;

    temp_r0        = *data_020df700;
    *data_020df700 = 1;
    return temp_r0;
}
