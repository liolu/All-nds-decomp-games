/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201461c();                                /* extern */
extern M2C_UNK data_0205e004;

s32 func_02014b18(void) {
    if (func_0201461c() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_0205e004, void **, 4), s32 *, 4);
}
