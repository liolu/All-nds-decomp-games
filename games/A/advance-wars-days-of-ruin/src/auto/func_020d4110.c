#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
M2C_UNK func_020d3e94();                            /* extern */
extern M2C_UNK data_0212ba3c;
extern M2C_UNK data_02168f08;

void func_020d4110(void) {
    if (M2C_FIELD(&data_02168f08, u8 *, 4) != 0) {
        func_020d3e94();
        return;
    }
    func_01ffa3dc(&data_0212ba3c, 7);
}
