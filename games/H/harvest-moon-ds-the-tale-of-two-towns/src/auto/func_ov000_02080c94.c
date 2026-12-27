/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208ed2c;
extern M2C_UNK func_ov000_02080db8;

void func_ov000_02080c94(void) {
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ed2c, void **, 4), s8 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ed2c, void **, 4), s32 *, 0x14) =
        func_ov000_02087d94(0, &func_ov000_02080db8, 0, 0x78);
}
