/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02123720();                            /* extern */
M2C_UNK func_0213bb20();                            /* extern */
extern M2C_UNK data_0217f860;
extern M2C_UNK data_0217f87c;

void func_02001524(void *arg0, s32 arg1) {
    void *temp_r2;

    switch (arg1) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, void **, 4) == NULL) {
                return;
            }
            func_0213bb20();
            return;
        case 2:
            if (M2C_FIELD(arg0, void **, 4) == NULL) {
                return;
            }
            func_02123720();
            return;
        default:
            temp_r2 = M2C_FIELD(arg0, void **, 4);
            if (temp_r2 == NULL) {
                return;
            }
            M2C_FIELD(temp_r2, M2C_UNK **, 0) = &data_0217f87c;
            M2C_FIELD(temp_r2, s32 *, 4)      = 0;
            M2C_FIELD(temp_r2, M2C_UNK **, 0) = &data_0217f860;
            return;
    }
}
