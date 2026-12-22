/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204cf50();                      /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02128e1c;

void *func_0204aaa4(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128e1c;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        func_0204cf50(temp_r4);
        func_02059e0c(temp_r4);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
