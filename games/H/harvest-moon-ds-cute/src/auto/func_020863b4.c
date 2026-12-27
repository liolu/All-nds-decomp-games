#include "m2c.h"

M2C_UNK func_0208a0e0(void *);                      /* extern */
M2C_UNK func_0208a340(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_02174aec;

void *func_020863b4(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174aec;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x9500);
    if (temp_r4 != NULL) {
        func_0208a340(temp_r4);
        func_020b1dec(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x94FC);
    if (temp_r4_2 != NULL) {
        func_0208a0e0(temp_r4_2);
        func_020b1dec(temp_r4_2);
    }
    func_020b1dec(arg0);
    return arg0;
}
