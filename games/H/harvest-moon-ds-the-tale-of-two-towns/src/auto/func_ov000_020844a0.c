/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020828e0();                      /* extern */
extern void *data_ov000_0208ed48;

s32 func_ov000_020844a0(void) {
    if (M2C_FIELD(data_ov000_0208ed48, u8 *, 0xA90) != 5) {
        return 0;
    }
    M2C_FIELD(data_ov000_0208ed48, u8 *, 0xA90) = 6U;
    func_ov000_020828e0();
    return 1;
}
