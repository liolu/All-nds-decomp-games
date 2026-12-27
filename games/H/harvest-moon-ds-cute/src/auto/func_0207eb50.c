#include "m2c.h"

M2C_UNK func_0208a0e0(void *);                      /* extern */
M2C_UNK func_0208a340(void *);                      /* extern */
M2C_UNK func_0208a95c(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_021749cc;

void *func_0207eb50(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021749cc;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x7100);
    if (temp_r5 != NULL) {
        func_0208a95c(temp_r5);
        func_020b1dec(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x70FC);
    if (temp_r5_2 != NULL) {
        func_0208a340(temp_r5_2);
        func_020b1dec(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0x70F8);
    if (temp_r5_3 != NULL) {
        func_0208a0e0(temp_r5_3);
        func_020b1dec(temp_r5_3);
    }
    func_020b1dec(arg0);
    return arg0;
}
