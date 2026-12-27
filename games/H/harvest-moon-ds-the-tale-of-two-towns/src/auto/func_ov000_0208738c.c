/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020268bc();          /* extern */
s32 func_02026944();                         /* extern */
M2C_UNK func_02026a5c();                         /* extern */
M2C_UNK func_02026a88();                     /* extern */
M2C_UNK func_02026ae8();                     /* extern */
M2C_UNK func_02029598();                         /* extern */
extern M2C_UNK data_ov000_0208ed80;
extern M2C_UNK func_ov000_02087430;

void func_ov000_0208738c(void) {
    u16 temp_r0;

    M2C_FIELD(&data_ov000_0208ed80, s32 *, 4) = (s32) * (s32 *) 0x04000210;
    func_02026a5c(0x40018);
    func_02026a88(1);
    M2C_FIELD(&data_ov000_0208ed80, s32 *, 0) = func_02026944(1);
    func_020268bc(1, &func_ov000_02087430);
    func_02026ae8(1);
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02029598(temp_r0);
}
