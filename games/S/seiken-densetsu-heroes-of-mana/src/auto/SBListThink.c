#include "m2c.h"

s32 ProcessLanData(u32 *);                     /* extern */
s32 ProcessIncomingData(u32 *);                     /* extern */
M2C_UNK SBFreeDeadList();                      /* extern */

s32 SBListThink(u32 *arg0) {
    u32 temp_r0;

    SBFreeDeadList();
    temp_r0 = *arg0;
    switch (temp_r0) {
        case 2:
        case 3:
            return ProcessIncomingData(arg0);
        case 0:
            return ProcessLanData(arg0);
        default:
        case 1:
            return 0;
    }
}
