/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201a684();                                /* extern */
s32 func_0201a824();                 /* extern */
M2C_UNK func_0201a854();        /* extern */
M2C_UNK func_0201a8b4();        /* extern */
s32 func_0205caec();   /* extern */

s32 func_020219ac(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5                                            = func_0201a684();
    temp_r4                                            = func_0201a824(0, arg0);
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 4), s32 *, 8) = 0;
    func_0201a8b4(0, arg0, func_0205caec(arg0, temp_r4, 0, 0));
    func_0201a854(1, arg0, temp_r4);
    return temp_r5;
}
