#include "m2c.h"

M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021e3c8c(void *arg0) {
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, void **, 8) = NULL;
    func_ov008_021cf614(arg0);
}
