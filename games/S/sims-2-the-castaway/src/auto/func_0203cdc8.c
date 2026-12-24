#include "m2c.h"

M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_0203d590();                            /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b95f8;

void *func_0203cdc8(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b95f8;
    func_0203d590();
    temp_r5 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    func_0205174c(arg0 + 0x10E4);
    func_0205174c(arg0 + 0x1088);
    func_0205174c(arg0 + 0x102C);
    func_02050758(arg0 + 0xFA4);
    func_02050758(arg0 + 0xF20);
    func_02085a0c(arg0 + 0xC8C, 5, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x65C, 0xC, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x2C, 0xC, 0x84, func_02050758);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
