#include "m2c.h"

M2C_UNK func_02023b8c();                            /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b8e68;

void *func_02023b38(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8e68;
    func_02023b8c();
    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r4 != NULL) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_02050758(arg0 + 0x24);
    func_020a0774(arg0);
    func_020997f8(arg0);
    return arg0;
}
