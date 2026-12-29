/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02079148();                                /* extern */

u8 func_02079680(void) {
    return *((u8 *) ((s8 *) &data_0211e778 + (func_02079148() & 0xF)));
}
