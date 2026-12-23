#include "m2c.h"

M2C_UNK func_ov008_020c7abc();                      /* extern */
extern M2C_UNK data_ov008_020d2ef0;

M2C_UNK **func_ov008_020cce1c(M2C_UNK **arg0) {
    *arg0 = &data_ov008_020d2ef0;
    func_ov008_020c7abc();
    return arg0;
}
