#include "m2c.h"

M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_0203f748();                            /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b9658;
extern M2C_UNK func_0201eb6c;
extern M2C_UNK func_02050758;

void *func_0203f2b8(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9658;
    func_0203f748();
    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r4 != NULL) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_0205174c(arg0 + 0x3A8);
    func_02085a0c(arg0 + 0x198, 4, 0x84, &func_02050758);
    func_02085a0c(arg0 + 0x18, 4, 0x60, &func_0201eb6c);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
