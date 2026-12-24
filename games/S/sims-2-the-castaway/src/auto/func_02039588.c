#include "m2c.h"

M2C_UNK func_0203a404();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a9d44(s32);                         /* extern */
extern M2C_UNK data_020b94f8;

void *func_02039588(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b94f8;
    func_0203a404();
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r5 != 0) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    func_0205174c(arg0 + 0xF00);
    func_0205174c(arg0 + 0xEA4);
    func_0205174c(arg0 + 0xE48);
    func_02050758(arg0 + 0xDA0);
    func_02050758(arg0 + 0xD1C);
    func_02050758(arg0 + 0xC98);
    func_02085a0c(arg0 + 0x668, 0xC, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x38, 0xC, 0x84, func_02050758);
    func_0203c188(arg0);
    return arg0;
}
