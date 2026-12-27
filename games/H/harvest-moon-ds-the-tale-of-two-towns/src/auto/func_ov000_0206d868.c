/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020863bc();               /* extern */
extern u8 data_ov000_0208ebec;

s32 func_ov000_0206d868(void) {
    if (data_ov000_0208ebec == 0) {
        return 0;
    }
    func_ov000_020863bc(1);
    data_ov000_0208ebec = 0;
    return 1;
}
