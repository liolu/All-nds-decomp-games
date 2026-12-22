#include "m2c.h"

M2C_UNK func_02085054();   /* extern */
M2C_UNK func_02086330();                            /* extern */
extern M2C_UNK data_02168f08;

void func_020d3aa4(M2C_UNK arg0) {
    if ((M2C_FIELD(&data_02168f08, u8 *, 5) == 0) && (M2C_FIELD(&data_02168f08, u8 *, 7) != 0)) {
        return;
    }
    func_02086330();
    func_02085054(0, 0x25C, arg0);
}
