/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015f60();                       /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK func_ov001_02135ce4;

s32 func_ov001_02135cb4(void) {
    func_ov001_02134c34(3);
    if (func_02015f60(&func_ov001_02135ce4) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    return 0;
}
