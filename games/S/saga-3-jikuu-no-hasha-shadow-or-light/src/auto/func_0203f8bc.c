/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
extern M2C_UNK data_02111f54;

void *func_0203f8bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111f54;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return arg0;
}
