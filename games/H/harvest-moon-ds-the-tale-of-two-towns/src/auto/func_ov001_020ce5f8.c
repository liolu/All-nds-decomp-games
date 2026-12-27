/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
M2C_UNK func_ov001_020ccec8();                      /* extern */
M2C_UNK func_ov001_020cd928();                      /* extern */
M2C_UNK func_ov001_020cdbc0();                      /* extern */
M2C_UNK func_ov001_020d0904();                      /* extern */
M2C_UNK func_ov001_020d378c();                      /* extern */
extern M2C_UNK data_ov001_021717e4;

void func_ov001_020ce5f8(void) {
    func_ov001_020d0904();
    func_ov001_020cd928();
    func_ov001_020cdbc0();
    func_ov001_020d378c();
    if (M2C_FIELD(&data_ov001_021717e4, s32 *, 0x50) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_021717e4, s32 *, 0x50) = 0;
    }
    func_ov001_020ccec8();
}
