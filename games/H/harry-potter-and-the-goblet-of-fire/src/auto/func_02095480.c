/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                         /* extern */
M2C_UNK func_0203a604();        /* extern */
M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_0206f4ac();                      /* extern */
M2C_UNK func_02095184();                            /* extern */
extern M2C_UNK data_020d55e0;
extern void **data_020f53d0;

void func_02095480(void *arg0) {
    M2C_UNK sp0;

    func_02095184();
    func_02038ff8(M2C_FIELD(arg0, s32 *, 0x164));
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    func_0206f4ac(arg0);
    func_0203a604(&sp0, &data_020d55e0);
    M2C_FIELD(*data_020f53d0, M2C_UNK(**)(void **, M2C_UNK *), 0x20)(data_020f53d0, &sp0);
    func_0203a674(&sp0);
}
