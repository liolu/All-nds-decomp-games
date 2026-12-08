/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021a502c(M2C_UNK);                     /* extern */
M2C_UNK func_ov000_021a50a8();                            /* extern */
M2C_UNK func_ov000_021a601c();                            /* extern */
s32 func_02011730(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK func_ov000_021a57d4;

s32 func_ov000_021a579c(void) {
    func_ov000_021a502c(3);
    if (func_02011730(&func_ov000_021a57d4, 0) == 2) {
        return 1;
    }
    func_ov000_021a50a8();
    func_ov000_021a601c();
    return 0;
}
