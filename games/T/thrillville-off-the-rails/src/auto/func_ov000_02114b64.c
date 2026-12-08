/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020938ec(void *);                      /* extern */

void *func_ov000_02114b64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020938ec(arg0 + 8);
    return arg0;
}
