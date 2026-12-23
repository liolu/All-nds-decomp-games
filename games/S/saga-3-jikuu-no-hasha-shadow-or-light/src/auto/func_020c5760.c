/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020096b0();                      /* extern */
M2C_UNK func_0202b16c();                      /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_0212cfc0;

void *func_020c5760(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212cfc0;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_020096b0(temp_r5);
            func_0204e2f4(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    func_0202b16c(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
