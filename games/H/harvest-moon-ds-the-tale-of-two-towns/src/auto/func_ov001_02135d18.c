/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015aac();              /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
M2C_UNK func_ov001_021367a8();                      /* extern */
extern M2C_UNK func_ov001_02135d54;

s32 func_ov001_02135d18(void) {
    func_ov001_02134c34(3);
    if (func_02015aac(&func_ov001_02135d54, 0) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    func_ov001_021367a8();
    return 0;
}
