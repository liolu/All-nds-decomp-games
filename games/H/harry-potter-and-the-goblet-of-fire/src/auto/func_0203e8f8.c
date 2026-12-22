/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203ac10();                            /* extern */
extern M2C_UNK data_020d18e4;
extern void *data_020f53d8;

void *func_0203e8f8(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d18e4;
    if (M2C_FIELD(data_020f53d8, void **, 0xC) == NULL) {
        M2C_FIELD(data_020f53d8, void **, 0xC) = arg0;
    }
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    return arg0;
}
