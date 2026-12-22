/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02032060();                    /* extern */
M2C_UNK func_0203a604();        /* extern */
M2C_UNK func_0203a674();                   /* extern */
s32 func_0203b284();                       /* extern */
extern M2C_UNK data_020e8a58;

void func_020c4f40(void *arg0) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        func_0203a604(&sp0, &data_020e8a58);
        M2C_FIELD(arg0, s32 *, 0x38) = func_0203b284(&sp0);
        func_0203a674(&sp0);
    }
    func_02032060(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
}
