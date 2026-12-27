#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_ov002_021a7a5c();            /* extern */
M2C_UNK func_ov002_021b55e8();            /* extern */
M2C_UNK func_ov002_021b561c();                      /* extern */
M2C_UNK func_ov002_021b5680();            /* extern */
M2C_UNK func_ov002_021b56ac();            /* extern */
M2C_UNK func_ov002_021b56e4();            /* extern */
M2C_UNK func_ov002_021b5748();            /* extern */
extern M2C_UNK data_ov002_021db5a8;

M2C_UNK **func_ov002_021b3638(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021db5a8;
    func_ov002_021b561c();
    func_ov002_021b55e8(arg0);
    func_ov002_021b5680(arg0);
    func_ov002_021b56ac(arg0);
    func_ov002_021b56e4(arg0);
    func_ov002_021b5748(arg0);
    func_ov002_021a7a5c(arg0);
    func_02029180(arg0);
    return arg0;
}
