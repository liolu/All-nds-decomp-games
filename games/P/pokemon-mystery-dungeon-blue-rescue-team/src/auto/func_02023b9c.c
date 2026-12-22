/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u16 data_020e03f4;

u16 func_02023b9c(void) {
    data_020e03f4 = (data_020e03f4 * 0x6D) + 0x3FD;
    return data_020e03f4;
}
