/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
M2C_UNK func_02065ab8();                          /* extern */

void func_02021aec(void *arg0) {
    func_02065ab8(M2C_FIELD(arg0, u8 *, 4));
    func_02012690(M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
}
