#include "m2c.h"

M2C_UNK func_0202f89c();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b9310;

void *func_0202ef10(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9310;
    func_0202f89c();
    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r4 != NULL) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_02050758(arg0 + 0x420);
    func_02050758(arg0 + 0x39C);
    func_02050758(arg0 + 0x318);
    func_02050758(arg0 + 0x294);
    func_02050758(arg0 + 0x210);
    func_0205174c(arg0 + 0x1B4);
    func_0205174c(arg0 + 0x158);
    func_0205174c(arg0 + 0xFC);
    func_0205174c(arg0 + 0xA0);
    func_02050758(arg0 + 0x1C);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
