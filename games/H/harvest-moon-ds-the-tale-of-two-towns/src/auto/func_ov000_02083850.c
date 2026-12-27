/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015aac();              /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
M2C_UNK func_ov000_020840b8();                      /* extern */
extern M2C_UNK func_ov000_0208388c;

s32 func_ov000_02083850(void) {
    func_ov000_020830dc(3);
    if (func_02015aac(&func_ov000_0208388c, 0) == 2) {
        return 1;
    }
    func_ov000_02083158();
    func_ov000_020840b8();
    return 0;
}
