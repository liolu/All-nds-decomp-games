#include "m2c.h"

M2C_UNK func_020f9888(void *);                      /* extern */
M2C_UNK func_020fff74();                            /* extern */
M2C_UNK func_020fa318(void *);                      /* extern */
M2C_UNK func_020f9f34(void *);                      /* extern */
extern M2C_UNK data_02197a80;

M2C_UNK **func_020ffff8(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_02197a80;
    func_020fff74();
    func_020f9888(self + 0x104);
    func_020f9f34(self + 0x9C);
    func_020f9f34(self + 0x68);
    func_020fa318(self + 0x1C);
    return arg0;
}
