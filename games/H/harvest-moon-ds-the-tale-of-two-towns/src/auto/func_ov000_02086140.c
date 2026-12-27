/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02085b80();           /* extern */
M2C_UNK func_ov000_020878d4();                   /* extern */
extern void *data_ov000_0208ed60;

void func_ov000_02086140(void *arg0) {
    func_ov000_020878d4(M2C_FIELD(arg0, s32 *, 0x28));
    func_ov000_02085b80(M2C_FIELD(data_ov000_0208ed60, s32 *, 0x670), arg0);
}
