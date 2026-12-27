/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206f288();           /* extern */
extern void *data_ov000_0208ec3c;

void func_ov000_0206ecfc(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov000_0208ec3c, s8 *, 0x11F)) {
        return;
    }
    func_ov000_0206f288(arg0, 1);
    func_ov000_0206f288(M2C_FIELD(data_ov000_0208ec3c, s8 *, 0x11F), 0);
    M2C_FIELD(data_ov000_0208ec3c, s8 *, 0x11F) = arg0;
}
