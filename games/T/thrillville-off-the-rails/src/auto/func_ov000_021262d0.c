/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_02114050(void *, s32);                 /* extern */
M2C_UNK func_02074314(s32);                         /* extern */

void *func_ov000_021262d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_ov000_02114050(arg0, M2C_FIELD(arg0, s32 *, 4));
        func_02074314(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
