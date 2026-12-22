/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0202181c();                     /* extern */
M2C_UNK func_020c6ba8();                            /* extern */
extern void *data_027e027c;

void func_0207792c(void) {
    func_01ff8c9c(0);
    func_01ff8c9c(1);
    func_01ff8d78(0);
    func_01ff8d78(1);
    func_020c6ba8();
    func_0202181c(0);
    *M2C_FIELD(data_027e027c, s16 **, 0x40) = 1;
}
