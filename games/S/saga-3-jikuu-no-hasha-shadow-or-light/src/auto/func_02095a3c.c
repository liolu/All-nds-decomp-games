/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a324();                                /* extern */
extern M2C_UNK data_021487e8;

s32 func_02095a3c(void) {
    if (M2C_FIELD(&data_021487e8, s32 *, 0x44) != 0) {
        return func_0205a324();
    }
    return 0;
}
