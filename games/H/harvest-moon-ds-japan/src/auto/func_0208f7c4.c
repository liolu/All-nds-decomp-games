/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02099e0c();                      /* extern */
M2C_UNK func_0209a0c4();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_021892c4;
extern M2C_UNK data_02189370;

void *func_0208f7c4(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021892c4;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x93C8);
    if (temp_r4 != NULL) {
        func_02099e0c(temp_r4);
        func_020c4314(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x93C4);
    if (temp_r4_2 != NULL) {
        func_0209a0c4(temp_r4_2);
        func_020c4314(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189370;
    func_020c4314(arg0);
    return arg0;
}
