/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f6d0();
extern M2C_UNK data_0209fb90;
extern M2C_UNK data_0209fb9c;
extern M2C_UNK data_0209fd60;

void *func_0201955c(s32 arg0) {
    s32 cv;
    *(s32 *) ((M2C_UNK *) ((s8 *) &data_0209fb9c + (arg0 * 0x10))) = ((s32(*)[5]) & data_0209fd60)[arg0][func_0202f6d0()];
    return (M2C_UNK *) ((s8 *) &data_0209fb90 + (arg0 * 0x10));
}
