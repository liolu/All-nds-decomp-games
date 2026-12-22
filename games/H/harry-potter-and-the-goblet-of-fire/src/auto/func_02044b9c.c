/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203a674();                      /* extern */
M2C_UNK func_0203b450();                      /* extern */
M2C_UNK func_02040d34();                      /* extern */
M2C_UNK func_02044a80();            /* extern */
s32 func_02044ae8();                          /* extern */
s32 func_02044aec();                          /* extern */
extern M2C_UNK data_020d1b90;

void *func_02044b9c(void *arg0) {
    s32 temp_r6;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1b90;
    temp_r4                        = arg0 + 0xC;
    temp_r6                        = func_02044aec(temp_r4);
    func_02044a80(temp_r4, temp_r6, func_02044ae8(temp_r4));
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02039014();
    }
    func_0203a674(arg0 + 0x20);
    func_0203a674(arg0 + 0x1C);
    func_0203a674(arg0 + 0x18);
    func_02040d34(arg0 + 0xC);
    func_0203b450(arg0);
    func_02039014(arg0);
    return arg0;
}
