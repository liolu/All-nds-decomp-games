#include "m2c.h"

M2C_UNK func_02037464();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b9494;

void *func_02036b08(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9494;
    func_02037464();
    temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    func_0205174c(arg0 + 0x11A0);
    func_0205174c(arg0 + 0x1144);
    func_0205174c(arg0 + 0x10E8);
    func_02050758(arg0 + 0x1038);
    func_02050758(arg0 + 0xFB4);
    func_02085a0c(arg0 + 0xC90, 5, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x660, 0xC, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x30, 0xC, 0x84, func_02050758);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
