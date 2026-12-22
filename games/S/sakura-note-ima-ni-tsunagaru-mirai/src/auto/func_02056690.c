#include "m2c.h"

M2C_UNK func_0205f68c();            /* extern */
extern M2C_UNK data_021c1500;

void func_02056690(void) {
    if (M2C_FIELD(&data_021c1500, void ***, 4) == NULL) {
        return;
    }
    func_0205f68c(M2C_FIELD(&data_021c1500, void ***, 4), 1);
    M2C_FIELD(*M2C_FIELD(&data_021c1500, void ***, 4), M2C_UNK(**)(void **, M2C_UNK),
              0x1FC)(M2C_FIELD(&data_021c1500, void ***, 4), 0x16);
}
