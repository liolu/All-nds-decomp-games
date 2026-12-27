/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();    /* extern */
extern void *data_ov000_0208ed48;

void func_ov000_02084cf4(void) {
    func_02025da8(data_ov000_0208ed48 + 0x100, 0, 0x100);
    func_02025da8(data_ov000_0208ed48, 0, 0x100);
    M2C_FIELD(data_ov000_0208ed48, void **, 0xAB0) = (void *) data_ov000_0208ed48;
}
