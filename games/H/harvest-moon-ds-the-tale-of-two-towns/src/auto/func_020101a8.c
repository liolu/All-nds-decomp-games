/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov003_022977c0();                      /* extern */
M2C_UNK func_ov003_022980cc();                      /* extern */
s32 func_ov003_02299300();                          /* extern */
extern s32 data_0205aa64;

void func_020101a8(void) {
    data_0205aa64 = 1;
    if (func_ov003_02299300() != 0) {
        func_ov003_022980cc();
    }
    func_ov003_022977c0();
}
