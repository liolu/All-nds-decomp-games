/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02013680(void *arg0, s32 arg1, s32 arg2) {
    s8 *temp_r1;
    s8 temp_r2;
    switch (arg2) {
        case 0:
            temp_r1 = *((s8 **) (((s8 *) arg0) + 0));
            temp_r2 = *temp_r1;
            if (temp_r2 == 0) {
                *((s32 *) (((s8 *) arg0) + 4)) = 1;
                return -1;
            }
            *((s8 **) (((s8 *) arg0) + 0)) = (s8 *) (temp_r1 + 1);
            return (s32) ((u8) temp_r2);

        case 1:
            if (!((*((s32 *) (((s8 *) arg0) + 4))) != 0)) {
                *((s8 **) (((s8 *) arg0) + 0)) = (s8 *) ((*((s8 **) (((s8 *) arg0) + 0))) - 1);
            } else {
                *((s32 *) (((s8 *) arg0) + 4)) = 0;
            }
            return arg1;

        case 2:
            return *((s32 *) (((s8 *) arg0) + 4));

        default:
            return 0;
    }
}
