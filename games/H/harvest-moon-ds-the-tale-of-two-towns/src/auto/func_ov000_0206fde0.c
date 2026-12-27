/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02085674();                   /* extern */
M2C_UNK func_ov000_02087e30();        /* extern */
extern void *data_ov000_0208ec40;
extern M2C_UNK func_ov000_02070c58;

void func_ov000_0206fde0(void) {
    func_ov000_02085674(M2C_FIELD(data_ov000_0208ec40, s32 *, 0x58));
    func_ov000_02087e30(M2C_FIELD(data_ov000_0208ec40, s32 *, 0x5C), &func_ov000_02070c58);
}
