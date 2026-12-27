/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0208537c();                   /* extern */
M2C_UNK func_ov000_02085b80();           /* extern */
extern void *data_ov000_0208ec6c;

void func_ov000_02071718(void *arg0) {
    func_ov000_0208537c(M2C_FIELD(arg0, s32 *, 8));
    func_ov000_02085b80(M2C_FIELD(data_ov000_0208ec6c, s32 *, 0x60), arg0);
}
