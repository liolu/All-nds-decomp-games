/* compiler: 1.2/sp4 */
#include "m2c.h"
extern u8 data_ov004_020ccb18[];
u8 AikyoEffect_IsBlocking(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 0xC8)) {
        return 0U;
    }
    return *(&(*(u8 *) ((u8 *) &data_ov004_020ccb18 + 0x2)) + (arg0 * 4));
}
