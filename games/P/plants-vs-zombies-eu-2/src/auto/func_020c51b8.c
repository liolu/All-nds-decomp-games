/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021db580;

s32 func_020c51b8(void) {
    if (M2C_FIELD(&data_021db580, void **, 0x28) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_021db580, void **, 0x28), s32 *, 0x478);
    }
    return 0;
}
