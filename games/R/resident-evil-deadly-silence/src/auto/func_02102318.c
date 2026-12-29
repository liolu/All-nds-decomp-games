/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020ff798();                                /* extern */

void func_02102318(void) {
    s32 temp_r0;

    temp_r0       = func_020ff798();
    data_02158810 = temp_r0;
    data_0215880c = *((u16 *) ((s8 *) &data_0212bcf8 + ((temp_r0 >> 4) * 2))) << 0xC;
}
