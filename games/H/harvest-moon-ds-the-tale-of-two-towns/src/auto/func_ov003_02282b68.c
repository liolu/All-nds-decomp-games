/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02028fb0(); /* extern */
M2C_UNK func_0202901c();                         /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern M2C_UNK data_ov003_022ad31c;
extern M2C_UNK func_ov003_02282bd0;

void func_ov003_02282b68(void) {
    s32 temp_r4;

    temp_r4 = func_020295ac();
    func_0202901c(M2C_FIELD(&data_ov003_022ad31c, void **, 4) + 0x1294);
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), u8 *, 0x12DE) == 9) {
        func_02028fb0(M2C_FIELD(&data_ov003_022ad31c, void **, 4) + 0x1294, 0x022F5341, 0, &func_ov003_02282bd0, 0);
    }
    func_020295c0(temp_r4);
}
