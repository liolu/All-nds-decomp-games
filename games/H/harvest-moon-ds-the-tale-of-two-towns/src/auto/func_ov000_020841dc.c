/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015530();                       /* extern */
M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
extern M2C_UNK data_ov000_0208ed40;
extern M2C_UNK func_ov000_02083914;

s32 func_ov000_020841dc(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40) != 1) {
        func_02029964();
    }
    func_ov000_020830dc(3);
    if (func_02015530(&func_ov000_02083914) == 2) {
        return 1;
    }
    func_ov000_020830dc(9);
    return 0;
}
