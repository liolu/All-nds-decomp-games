/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov000_0208ed38;

s32 func_ov000_02081c90(void) {
    if (data_ov000_0208ed38 != 0) {
        return 1;
    }
    return 0;
}
