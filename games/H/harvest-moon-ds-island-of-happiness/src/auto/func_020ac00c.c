#include "m2c.h"

M2C_UNK func_02068a38();                      /* extern */
M2C_UNK func_020789a0();                         /* extern */
M2C_UNK func_0208679c();            /* extern */

s32 func_020ac00c(void *arg0) {
    func_02068a38(M2C_FIELD(arg0, void **, 0x40));
    func_020789a0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x7A4));
    func_0208679c(0, 1);
    return 1;
}
