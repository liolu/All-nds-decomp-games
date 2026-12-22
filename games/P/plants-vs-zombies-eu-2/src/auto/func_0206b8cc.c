/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021090cc;

u8 func_0206b8cc(void) {
    if (M2C_FIELD(&data_021090cc, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_021090cc, void **, 4), u8 *, 0x690);
    }
    return 0U;
}
