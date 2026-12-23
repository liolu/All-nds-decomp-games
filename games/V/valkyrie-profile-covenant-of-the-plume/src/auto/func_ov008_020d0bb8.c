#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_ov008_020d0dd0();                      /* extern */
extern M2C_UNK data_ov008_020d3c24;

M2C_UNK **func_ov008_020d0bb8(M2C_UNK **arg0) {
    *arg0 = &data_ov008_020d3c24;
    func_ov008_020d0dd0();
    func_0204e410(arg0);
    return arg0;
}
