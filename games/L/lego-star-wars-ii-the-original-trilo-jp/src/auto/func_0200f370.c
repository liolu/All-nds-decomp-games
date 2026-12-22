/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02016d24();                      /* extern */
M2C_UNK func_0205b5ac();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_0209f12c();                      /* extern */
extern M2C_UNK data_020fd468;

void *func_0200f370(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd468;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x194);
    if (temp_r4 != NULL) {
        func_0205b5ac(temp_r4);
        func_0205da90(temp_r4);
    }
    func_0209f12c(arg0 + 0xD8);
    func_02016d24(arg0);
    func_0205da90(arg0);
    return arg0;
}
