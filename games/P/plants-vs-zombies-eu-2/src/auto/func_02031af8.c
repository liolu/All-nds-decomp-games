/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02031a80();                                /* extern */
M2C_UNK func_02031adc();                     /* extern */

s32 func_02031af8(M2C_UNK arg0) {
    if (func_02031a80() == 0) {
        return 0;
    }
    func_02031adc(arg0);
    return 1;
}
