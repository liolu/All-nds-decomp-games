/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdf94();                     /* extern */
M2C_UNK func_020be024();                          /* extern */
M2C_UNK func_020e4660();                      /* extern */

void func_020e476c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020bdf94(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020be024(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020e4660(arg0);
}
