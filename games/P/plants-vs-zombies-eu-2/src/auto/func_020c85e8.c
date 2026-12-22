/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021df5e0;

void func_020c85e8(void) {
    if (M2C_FIELD(&data_021df5e0, void ***, 4) == NULL) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(&data_021df5e0, void ***, 4), M2C_UNK(**)(void **, M2C_UNK),
              0x1C)(M2C_FIELD(&data_021df5e0, void ***, 4), 0);
}
