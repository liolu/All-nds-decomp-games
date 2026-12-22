/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020711f8();                      /* extern */
M2C_UNK func_02078acc();                     /* extern */
M2C_UNK func_02078b70();                          /* extern */

void func_02071304(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02078acc(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02078b70(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020711f8(arg0);
}
