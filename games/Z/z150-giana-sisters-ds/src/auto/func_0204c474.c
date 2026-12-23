/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204c474(void *arg0) {
    if (M2C_FIELD(arg0, void ***, 0x50) != NULL) {
        do {
            M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x50), M2C_UNK(**)(void **, s32), 0xC)(M2C_FIELD(arg0, void ***, 0x50), 1);
        } while (M2C_FIELD(arg0, void ***, 0x50) != NULL);
    }
}
