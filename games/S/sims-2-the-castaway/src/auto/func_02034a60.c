#include "m2c.h"

M2C_UNK func_020356d4();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_0204f7f8(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b93c8;

void *func_02034a60(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b93c8;
    func_020356d4();
    temp_r5 = M2C_FIELD(arg0, void **, 0x234);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    func_0205174c(arg0 + 0x9F0);
    func_02050758(arg0 + 0x96C);
    func_02050758(arg0 + 0x8E8);
    func_02050758(arg0 + 0x864);
    func_0204f7f8(arg0 + 0x7E8);
    func_02085a0c(arg0 + 0x5D8, 4, 0x84, func_02050758);
    func_0205174c(arg0 + 0x57C);
    func_0204f7f8(arg0 + 0x500);
    func_02085a0c(arg0 + 0x2F0, 4, 0x84, func_02050758);
    func_0205174c(arg0 + 0x294);
    func_0205174c(arg0 + 0x238);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
