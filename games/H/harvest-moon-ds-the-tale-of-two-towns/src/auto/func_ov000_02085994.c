/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0208527c(); /* extern */
extern M2C_UNK data_ov000_0208ed54;

void func_ov000_02085994(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    *((M2C_UNK *) ((s8 *) &data_ov000_0208ed54 + (arg0 * 4))) = func_ov000_0208527c(arg1, &sp0, 4);
}
