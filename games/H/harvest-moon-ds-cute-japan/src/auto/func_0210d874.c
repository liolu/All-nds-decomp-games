/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02108818();        /* extern */
M2C_UNK func_0210aca0();        /* extern */
M2C_UNK func_0210cf14();        /* extern */
s32 func_02128400();                    /* extern */

void func_0210d874(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02128400(M2C_FIELD(arg0, s32 *, 0x22C), 1);
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, u8 *, 9)     = 0U;
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_0210cf14(arg0, temp_r4, 1);
    M2C_FIELD(arg0, s16 *, 0x128) = 0;
    M2C_FIELD(arg0, u8 *, 0xB5)   = 0U;
    M2C_FIELD(arg0, u8 *, 0xB4)   = (u8) M2C_FIELD(arg0, u8 *, 0xB5);
    func_0210aca0(arg0 + 0xAC, temp_r4, 1);
    M2C_FIELD(arg0, s16 *, 0x200) = 0;
    M2C_FIELD(arg0, u8 *, 0x191)  = 0U;
    M2C_FIELD(arg0, u8 *, 0x190)  = (u8) M2C_FIELD(arg0, u8 *, 0x191);
    func_02108818(arg0 + 0x188, temp_r4, 1);
}
