/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_02147a9c;

void func_02057938(s32 arg0, s16 arg1, s16 arg2) {
    M2C_UNK sp0;

    if ((arg2 != 2) && (arg2 != 0)) {
        M2C_FIELD(&sp0, s16 *, 0) = arg1;
        M2C_FIELD(&sp0, s16 *, 2) = arg2;
        M2C_FIELD(*M2C_FIELD(&data_02147a9c, void ***, 0xC), M2C_UNK(**)(void **, s32, s32, M2C_UNK *),
                  0x84)(M2C_FIELD(&data_02147a9c, void ***, 0xC), M2C_FIELD(&data_02147a9c, s32 *, 8), 0xFE, &sp0);
    }
}
