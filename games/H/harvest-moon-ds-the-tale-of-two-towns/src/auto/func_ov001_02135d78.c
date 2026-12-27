/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020154f4();                       /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK func_ov001_02135da8;

s32 func_ov001_02135d78(void) {
    func_ov001_02134c34(3);
    if (func_020154f4(&func_ov001_02135da8) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    return 0;
}
