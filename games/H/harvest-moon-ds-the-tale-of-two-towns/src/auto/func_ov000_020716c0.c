/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0208527c(); /* extern */
void *func_ov000_02085bd8();                     /* extern */
extern void *data_ov000_0208ec6c;

void *func_ov000_020716c0(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4                        = func_ov000_02085bd8(M2C_FIELD(data_ov000_0208ec6c, s32 *, 0x60));
    temp_r0                        = func_ov000_0208527c(arg0, &sp0, 4);
    temp_r2                        = temp_r0 + 0x20;
    M2C_FIELD(temp_r4, s32 *, 8)   = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 0)   = (s32) (temp_r2 + 0x10);
    M2C_FIELD(temp_r4, void **, 4) = (void *) (temp_r2 + M2C_FIELD(temp_r2, s32 *, 4) + 8);
    return temp_r4;
}
