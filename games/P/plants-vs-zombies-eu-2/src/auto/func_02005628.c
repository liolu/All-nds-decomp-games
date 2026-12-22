/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ecc();                            /* extern */
s32 func_02005698();                         /* extern */
s32 func_02005778();                         /* extern */
M2C_UNK func_0200581c();                /* extern */
M2C_UNK func_02005830();                /* extern */
M2C_UNK func_02005a18();   /* extern */

void func_02005628(void) {
    func_02004ecc();
    func_0200581c(2, func_02005698(2));
    func_02005830(2, func_02005778(2));
    func_02005a18(1, 0x02000000, 0x2A);
}
