/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205611c();                      /* extern */
M2C_UNK func_020625d8();                     /* extern */
M2C_UNK func_0206261c();                          /* extern */

void func_02056228(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_020625d8(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0206261c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0205611c(arg0);
}
