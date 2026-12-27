/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02081c90();                          /* extern */
extern void *data_ov000_0208ecc4;
extern M2C_UNK func_ov000_02077a28;

void func_ov000_020783b4(void) {
    s32 *temp_r3;

    if (func_ov000_02081c90() != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(data_ov000_0208ecc4, s32 **, 4);
    *temp_r3 &= 0xC1FFFCFF;
    func_ov000_02071554(&func_ov000_02077a28);
}
