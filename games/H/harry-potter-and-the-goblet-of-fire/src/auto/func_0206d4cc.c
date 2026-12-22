/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a604();        /* extern */
M2C_UNK func_0203a674();                   /* extern */
extern M2C_UNK data_020d4984;
extern void **data_020f53d0;

void func_0206d4cc(void) {
    M2C_UNK sp0;

    func_0203a604(&sp0, &data_020d4984);
    M2C_FIELD(*data_020f53d0, M2C_UNK(**)(void **, M2C_UNK *), 0x20)(data_020f53d0, &sp0);
    func_0203a674(&sp0);
}
