#include "m2c.h"

M2C_UNK func_0202c430();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b925c;

void *func_0202bea4(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b925c;
    func_0202c430();
    temp_r5 = M2C_FIELD(arg0, void **, 0x1AC);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    func_0205174c(arg0 + 0x890);
    func_0205174c(arg0 + 0x834);
    func_0205174c(arg0 + 0x7D8);
    func_0205174c(arg0 + 0x77C);
    func_02050758(arg0 + 0x6D8);
    func_02050758(arg0 + 0x654);
    func_02050758(arg0 + 0x5D0);
    func_02085a0c(arg0 + 0x3C0, 4, 0x84, func_02050758);
    func_02085a0c(arg0 + 0x1B0, 4, 0x84, func_02050758);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
