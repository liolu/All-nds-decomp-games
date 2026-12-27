/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_020715dc();                          /* extern */
extern M2C_UNK data_ov000_0208a748;

s32 func_ov000_0206dafc(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov000_0208a748 + (func_ov000_020715dc() * 4)));
}
