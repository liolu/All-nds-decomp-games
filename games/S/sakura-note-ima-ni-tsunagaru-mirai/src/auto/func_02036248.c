/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02057978();
void *func_02036248(s32 arg0, u32 arg1, s32 *arg2, s32 arg3) {
    switch (arg1) {
    case 0:
        return (void *) (arg0 + 0x1F7E);
    case 2:
        return (void *) (arg0 + 0x1F42);
    case 1:
        return (void *) (arg0 + 0x1F2E);
    case 3:
        return (void *) (arg0 + 0x1F56);
    case 4:
        return (void *) (arg0 + 0x1F6A);
    default:
        if (arg3 == 0) {
            if (arg2 == 0) {
                goto ret0;
            }
            if (*arg2 != 1) {
                goto ret0;
            }
            return (void *) ((u8 *) arg2 + 8);
        }
        return (void *) func_02057978(arg3, 0);
    ret0:
        return NULL;
    }
}
