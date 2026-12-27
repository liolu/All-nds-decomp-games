/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02085bd8();                   /* extern */
extern s32 data_ov000_0208ed88;

void func_ov000_0208762c(s32 arg0) {
    func_ov000_02085bd8(M2C_FIELD((data_ov000_0208ed88 + (arg0 * 4)), s32 *, 0x800));
}
