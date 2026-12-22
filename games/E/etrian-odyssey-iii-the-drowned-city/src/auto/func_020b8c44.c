/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0206db44();                     /* extern */
M2C_UNK func_020aef78();                            /* extern */
void *func_020b89cc();                              /* extern */
M2C_UNK func_020b8a94();                            /* extern */
M2C_UNK func_020b8bbc();                            /* extern */
extern s32 data_02135e60;

void func_020b8c44(void) {
    u8 temp_r0;
    void *temp_r4;

    temp_r4 = func_020b89cc();
    func_020b8a94();
    func_020b8bbc();
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0xCC);
    if (temp_r0 == 1) {
        func_0206d6a0();
    } else if (temp_r0 == 2) {
        func_0206db44(0);
    }
    func_020aef78();
    data_02135e60 = 0;
}
