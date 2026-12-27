/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201e008();    /* extern */
M2C_UNK func_020281e0();             /* extern */
extern void *data_ov000_0208ed10;

void func_ov000_0207ee74(void) {
    if (M2C_FIELD(data_ov000_0208ed10, u8 *, 0x604) == 0) {
        return;
    }
    func_020281e0(data_ov000_0208ed10 + 4, 0x600);
    func_0201e008(data_ov000_0208ed10 + 4, 0, 0x600);
    M2C_FIELD(data_ov000_0208ed10, u8 *, 0x604) = 0U;
}
