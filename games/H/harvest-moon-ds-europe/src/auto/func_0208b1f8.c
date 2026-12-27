#include "m2c.h"

M2C_UNK func_020983d8(void *);                      /* extern */
M2C_UNK func_02098648(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
extern M2C_UNK data_021888f4;

void *func_0208b1f8(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021888f4;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x9500);
    if (temp_r4 != NULL) {
        func_02098648(temp_r4);
        func_020bf288(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x94FC);
    if (temp_r4_2 != NULL) {
        func_020983d8(temp_r4_2);
        func_020bf288(temp_r4_2);
    }
    func_020bf288(arg0);
    return arg0;
}
