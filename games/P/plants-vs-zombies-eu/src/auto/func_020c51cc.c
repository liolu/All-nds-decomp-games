/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021db5a0;

s32 func_020c51cc(void) {
    if (M2C_FIELD(&data_021db5a0, void **, 0x28) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_021db5a0, void **, 0x28), s32 *, 0x478);
    }
    return 0;
}
