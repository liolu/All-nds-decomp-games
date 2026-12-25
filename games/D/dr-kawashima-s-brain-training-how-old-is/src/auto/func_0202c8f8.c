/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020da7b8;

s32 func_0202c8f8(s32 arg0, s32 arg1) {
    u8 *v = *(u8 **) ((u8 *) &data_020da7b8 + (arg0 * 4));
    u8 *p = *(u8 **) v;
    return *(u16 *) (p + (arg1 * 2)) != 0;
}
