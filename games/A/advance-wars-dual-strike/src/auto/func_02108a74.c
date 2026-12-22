/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02108968();                      /* extern */
M2C_UNK func_02113690();                     /* extern */
M2C_UNK func_021136a8();                          /* extern */

void func_02108a74(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02113690(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_021136a8(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02108968(arg0);
}
