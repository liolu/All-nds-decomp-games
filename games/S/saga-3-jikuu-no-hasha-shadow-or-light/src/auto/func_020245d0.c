/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020113b4();                          /* extern */
M2C_UNK func_02011420();                     /* extern */
M2C_UNK func_02024650();                      /* extern */

void func_020245d0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02011420(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020113b4(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02024650(arg0);
}
