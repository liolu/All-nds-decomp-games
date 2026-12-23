/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02147a9c;

void func_0205725c(s32 arg0) {
    if (M2C_FIELD(&data_02147a9c, void ***, 0xC) != NULL) {
        M2C_FIELD(*M2C_FIELD(&data_02147a9c, void ***, 0xC), M2C_UNK(**)(void **, s32, s32),
                  8)(M2C_FIELD(&data_02147a9c, void ***, 0xC), M2C_FIELD(&data_02147a9c, s32 *, 8), arg0);
    }
}
