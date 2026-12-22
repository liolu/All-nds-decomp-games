/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020111f4();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fdb10;

void *func_0201ffd0(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fdb10;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x21C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x384) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x384) | 0x80000000);
    }
    func_020111f4(arg0);
    func_0205da90(arg0);
    return arg0;
}
