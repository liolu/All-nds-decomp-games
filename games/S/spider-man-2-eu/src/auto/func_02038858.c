/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_02160280;
extern u8 data_02160284;

s32 func_02038858(void) {
    if ((data_02160280 != 0) && (data_02160284 != 0)) {
        return 1;
    }
    return 0;
}
