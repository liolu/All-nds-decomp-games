/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02085b80();              /* extern */
M2C_UNK func_ov000_020874a0();                      /* extern */
extern s32 data_ov000_0208ed8c;

void func_ov000_020878d4(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_ov000_020874a0();
    if (arg0 >= (u32) (data_ov000_0208ed8c + 0x1A0)) {
        var_r4 = 1;
    }
    func_ov000_02085b80(M2C_FIELD(((var_r4 * 0x1A0) + data_ov000_0208ed8c), s32 *, 0x19C), arg0);
}
