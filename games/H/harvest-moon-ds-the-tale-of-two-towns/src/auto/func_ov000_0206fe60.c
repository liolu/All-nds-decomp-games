/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov000_0208ec40;

s32 func_ov000_0206fe60(void) {
    if (data_ov000_0208ec40 != 0) {
        return 1;
    }
    return 0;
}
