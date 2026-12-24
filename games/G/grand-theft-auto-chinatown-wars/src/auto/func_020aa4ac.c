/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02162660;
extern M2C_UNK data_021ebfe0;
unsigned int func_020aa4ac(void *arg0) {
    void *new_var3;
    s8 *new_var;
    s8 *new_var4;
    M2C_UNK **new_var2;
    new_var2                         = (M2C_UNK **) (((s8 *) arg0) + 0);
    *new_var2                        = &data_02162660;
    new_var3                         = *((void **) (((s8 *) (&data_021ebfe0)) + 0x1C));
    *((void **) (((s8 *) arg0) + 4)) = (void *) (*((void **) (((s8 *) (&data_021ebfe0)) + 0x1C)));
    if (new_var3 != ((void *) 0)) {
        new_var            = (s8 *) new_var3;
        new_var4           = new_var + 8;
        *((u8 *) new_var4) = (u8) ((*((u8 *) (8 + new_var))) + 1);
    }
}
