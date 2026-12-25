/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_0208ee1c;

s16 func_ov002_020ce148(s32 arg0) {
    return *(s16 *) ((s8 *) &data_0208ee1c + ((((arg0 >> 4) * 2) + 1) * 2));
}
