/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_021376a4();                          /* extern */
M2C_UNK func_ov001_0213782c();                      /* extern */

s32 func_ov001_02137368(void) {
    if (func_ov001_021376a4() != 2) {
        return 0;
    }
    func_ov001_0213782c();
    return 1;
}
