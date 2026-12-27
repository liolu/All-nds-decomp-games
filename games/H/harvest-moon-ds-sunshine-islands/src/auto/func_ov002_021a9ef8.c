#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_ov002_021b1098();            /* extern */
s32 func_ov002_021b1524();                          /* extern */
extern M2C_UNK data_ov002_021da920;
extern M2C_UNK func_ov002_021a8b6c;

M2C_UNK **func_ov002_021a9ef8(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021da920;
    func_02027834(func_ov002_021b1524(), 0x48, 8, &func_ov002_021a8b6c);
    func_ov002_021b1098(arg0);
    func_02029180(arg0);
    return arg0;
}
