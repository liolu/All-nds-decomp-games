/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035bb0();                  /* extern */
M2C_UNK func_02036060();                      /* extern */
M2C_UNK func_0204a6e8();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_ov001_0215a608;
extern M2C_UNK func_ov001_0215a670;

void *func_ov001_02159e18(void) {
    void *temp_r0;

    func_0204a6e8();
    temp_r0                              = func_02035bb0(0x2015, 4);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov001_0215a608;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov001_0215a670;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x2015;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x29);
    func_02036060(temp_r0);
    return temp_r0;
}
