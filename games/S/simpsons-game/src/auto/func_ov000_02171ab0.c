/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

s32 func_ov000_02171ab0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C4) == 0) {
        return 1;
    }
    return 0;
}
