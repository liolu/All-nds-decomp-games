/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc444();              /* extern */
s32 func_020c0dbc();                                /* extern */
extern void *data_0213e7ec;

s32 func_020c0d60(void) {
    s32 temp_r0;

    temp_r0 = func_020c0dbc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020bc444(M2C_FIELD(data_0213e7ec, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_0213e7ec, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
