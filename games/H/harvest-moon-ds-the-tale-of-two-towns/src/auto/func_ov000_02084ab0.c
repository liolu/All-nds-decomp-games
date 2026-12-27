/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02083fdc();             /* extern */
M2C_UNK func_ov000_02084cf4();                      /* extern */
extern void *data_ov000_0208ed48;
extern M2C_UNK func_ov000_02084cb8;

void func_ov000_02084ab0(void) {
    func_ov000_02084cf4();
    func_ov000_02083fdc(&func_ov000_02084cb8);
    M2C_FIELD(data_ov000_0208ed48, s8 *, 0xA90) = 8;
}
