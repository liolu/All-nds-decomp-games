/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 f : 1;
} BF_u8_0_1;

s32 func_02079d4c(void *arg0) {

    if ((((BF_u8_0_1 *) ((s8 *) (arg0) + (0x37)))->f) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x37) = (u8) (M2C_FIELD(arg0, u8 *, 0x37) & ~1);
    return 1;
}
