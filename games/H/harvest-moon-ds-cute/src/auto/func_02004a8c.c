#include "m2c.h"

M2C_UNK func_02005848(void *);                      /* extern */
M2C_UNK func_0200584c(void *);                      /* extern */
M2C_UNK func_0201b9cc();                            /* extern */
extern M2C_UNK data_02169a38;

M2C_UNK **func_02004a8c(M2C_UNK **arg0) {
    *arg0 = &data_02169a38;
    func_0201b9cc();
    func_02005848((s8 *) arg0 + 0x18);
    func_0200584c((s8 *) arg0 + 0xC);
    return arg0;
}
