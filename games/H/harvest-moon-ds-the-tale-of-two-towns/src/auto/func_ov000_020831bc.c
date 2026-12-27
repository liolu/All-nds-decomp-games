/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
s32 func_ov000_02083228();                          /* extern */
s32 func_ov000_020832c0();                          /* extern */
extern M2C_UNK data_ov000_0208ed40;

void func_ov000_020831bc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_02083158();
        func_ov000_020830dc(9);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x13AC) != 0) {
        if (func_ov000_02083228() != 0) {
            return;
        }
        func_ov000_020830dc(9);
        return;
    }
    if (func_ov000_020832c0() != 0) {
        return;
    }
    func_ov000_020830dc(9);
}
