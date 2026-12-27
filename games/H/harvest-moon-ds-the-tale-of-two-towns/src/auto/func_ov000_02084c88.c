/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02083964();                          /* extern */
M2C_UNK func_ov000_020841dc();                      /* extern */
extern void *data_ov000_0208ed48;

s32 func_ov000_02084c88(void) {
    if (func_ov000_02083964() != 1) {
        return 0;
    }
    func_ov000_020841dc();
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA90) = 1;
    return 1;
}
