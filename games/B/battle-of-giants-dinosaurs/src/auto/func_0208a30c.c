/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02050388();                         /* extern */

void func_0208a30c(void *arg0) {
    func_02050388(arg0 + 0xC);
    M2C_FIELD(arg0, u8 *, 9) = (u8) (8 | M2C_FIELD(arg0, u8 *, 9));
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) & ~1);
}
