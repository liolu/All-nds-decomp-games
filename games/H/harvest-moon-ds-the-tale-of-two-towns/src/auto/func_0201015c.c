/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_02033508();                         /* extern */
M2C_UNK func_ov003_0228c8ac();                      /* extern */
M2C_UNK func_ov003_022977c0();                      /* extern */
M2C_UNK func_ov003_022980cc();                      /* extern */
s32 func_ov003_02299300();                          /* extern */
extern M2C_UNK data_0205aa64;

void func_0201015c(void) {
    M2C_FIELD(&data_0205aa64, s32 *, 0) = 1;
    if (func_ov003_02299300() != 0) {
        func_ov003_022980cc();
    }
    func_ov003_022977c0();
    func_ov003_0228c8ac();
    func_02033508(M2C_FIELD(&data_0205aa64, s32 *, 0x18));
    func_0200a438(M2C_FIELD(&data_0205aa64, s32 *, 4));
    M2C_FIELD(&data_0205aa64, s32 *, 0x14) = 0;
}
