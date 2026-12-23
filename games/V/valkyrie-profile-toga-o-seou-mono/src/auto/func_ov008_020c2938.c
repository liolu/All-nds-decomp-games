#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_ov008_020c7abc();                      /* extern */
extern M2C_UNK data_ov008_020d2ef0;

M2C_UNK **func_ov008_020c2938(M2C_UNK **arg0) {
    *arg0 = &data_ov008_020d2ef0;
    func_ov008_020c7abc();
    func_0204e410(arg0);
    return arg0;
}
