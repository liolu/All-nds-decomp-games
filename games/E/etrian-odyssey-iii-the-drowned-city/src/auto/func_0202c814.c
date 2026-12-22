/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern u16 data_020ff394;

s32 func_0202c814(void) {
    if (data_020ff394 != 0) {
        return 1;
    }
    return 0;
}
