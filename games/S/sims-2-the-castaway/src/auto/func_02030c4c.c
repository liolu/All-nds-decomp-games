#include "m2c.h"

M2C_UNK func_02033574();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_0204f7f8(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b936c;

void *func_02030c4c(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b936c;
    func_02033574();
    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r4 != NULL) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_0205174c(arg0 + 0x5E8);
    func_02050758(arg0 + 0x560);
    func_02050758(arg0 + 0x4DC);
    func_02050758(arg0 + 0x458);
    func_02050758(arg0 + 0x3B4);
    func_02085a0c(arg0 + 0x2AC, 2, 0x84, func_02050758);
    func_0205174c(arg0 + 0x244);
    func_0204f7f8(arg0 + 0x1B8);
    func_0205174c(arg0 + 0x140);
    func_0205174c(arg0 + 0xE4);
    func_0205174c(arg0 + 0x88);
    func_0205174c(arg0 + 0x2C);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
