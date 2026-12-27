/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02083158();                      /* extern */
s32 func_ov000_02083754();                          /* extern */
M2C_UNK func_ov000_020840b8();                      /* extern */
extern M2C_UNK data_ov000_0208c558;
extern M2C_UNK (*data_ov000_0208ed40)(M2C_UNK, M2C_UNK *);

void func_ov000_02083700(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_02083158();
        func_ov000_020840b8();
        return;
    }
    if (func_ov000_02083754() != 0) {
        return;
    }
    if (data_ov000_0208ed40 != NULL) {
        data_ov000_0208ed40(0x08000000, &data_ov000_0208c558);
    }
    func_ov000_020840b8();
}
