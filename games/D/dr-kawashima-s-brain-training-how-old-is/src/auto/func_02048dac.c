/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 func_02048dac(u8 *arg0, s32 arg1, s32 arg2) {
    switch (*(s32 *) arg0) {
        case 2:
            return *(arg0 + arg1 * 3 + arg2 + 0xD);
        default:
            return 0;
    }
}
