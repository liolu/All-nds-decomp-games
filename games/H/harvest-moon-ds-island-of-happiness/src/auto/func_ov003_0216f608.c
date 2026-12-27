#include "m2c.h"

M2C_UNK func_ov003_0216e540();                   /* extern */
M2C_UNK func_ov003_0216e738();                   /* extern */
M2C_UNK func_ov003_0216f64c();                      /* extern */

s32 func_ov003_0216f608(s32 arg0) {
    func_ov003_0216f64c();
    func_ov003_0216e738(arg0 + 4);
    func_ov003_0216e540(arg0);
    return arg0;
}
