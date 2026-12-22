/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_021420ec;

u8 func_02055d08(s32 arg0) {
    return (u8) ((s32) * ((M2C_UNK *) ((s8 *) &data_021420ec + (arg0 * 8))) >> 0x18);
}
