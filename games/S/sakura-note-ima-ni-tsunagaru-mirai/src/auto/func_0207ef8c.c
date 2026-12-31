/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207ef8c(void *arg0) {
    u32 state;

    state = *(u32 *) ((u8 *) arg0 + 0x41C);
    if (state <= 5) {
        switch (state) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
        case 4:
        case 5:
            return 2;
        }
    }
    return 1;
}
