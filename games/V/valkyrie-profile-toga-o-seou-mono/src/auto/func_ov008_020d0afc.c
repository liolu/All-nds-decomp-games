#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_ov008_020d0d14();                      /* extern */
extern M2C_UNK data_ov008_020d3b64;

M2C_UNK **func_ov008_020d0afc(M2C_UNK **arg0) {
    *arg0 = &data_ov008_020d3b64;
    func_ov008_020d0d14();
    func_0204e410(arg0);
    return arg0;
}
