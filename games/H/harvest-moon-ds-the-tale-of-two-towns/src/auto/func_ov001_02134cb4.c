/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015574();            /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224bae0;
extern M2C_UNK func_ov001_02134cf4;

s32 func_ov001_02134cb4(void) {
    func_ov001_02134c34(3);
    if (func_02015574(&func_ov001_02134cf4, &data_ov001_0224bae0) == 2) {
        return 1;
    }
    func_ov001_02134c98();
    func_ov001_02134c34(9);
    return 0;
}
