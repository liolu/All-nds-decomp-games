/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02016d24();                      /* extern */
M2C_UNK func_02059288();                      /* extern */
M2C_UNK func_02059be0();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fd590;

void *func_02018be4(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd590;
    temp_r4                        = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_r4 != NULL) {
        func_02059288(temp_r4);
        func_0205da90(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r4_2 != NULL) {
        func_02059be0(temp_r4_2);
        func_0205da90(temp_r4_2);
    }
    func_02016d24(arg0);
    func_0205da90(arg0);
    return arg0;
}
