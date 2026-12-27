/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d904();  /* extern */
extern M2C_UNK data_ov000_0208ba80;
extern M2C_UNK func_0201e008;

void func_ov000_020742d0(void) {
    func_ov000_0206d904(&data_ov000_0208ba80, &func_0201e008);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~3) | 3);
}
