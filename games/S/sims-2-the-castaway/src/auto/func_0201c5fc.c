#include "m2c.h"

M2C_UNK func_0201c844();                            /* extern */
M2C_UNK func_0206432c(void *);                      /* extern */
M2C_UNK func_020643e4();                            /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a3f3c(void *);                      /* extern */
extern M2C_UNK data_020b8a60;

void *func_0201c5fc(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8a60;
    func_0201c844();
    if (M2C_FIELD(arg0, void **, 0x7C) != NULL) {
        func_020643e4();
        temp_r4 = M2C_FIELD(arg0, void **, 0x7C);
        if (temp_r4 != NULL) {
            func_0206432c(temp_r4);
            func_020997f8(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x7C) = NULL;
    }
    func_020a3f3c(arg0 + 0x64);
    func_020a0774(arg0);
    func_020997f8(arg0);
    return arg0;
}
