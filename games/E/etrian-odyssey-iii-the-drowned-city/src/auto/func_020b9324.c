/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_020a0100();                            /* extern */
M2C_UNK func_020d002c();                            /* extern */
M2C_UNK func_020d346c();                            /* extern */
M2C_UNK func_020d34cc();                            /* extern */
M2C_UNK func_020d351c();                            /* extern */
M2C_UNK func_020d36bc();                            /* extern */

void func_020b9324(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    func_020d34cc();
    func_020d351c();
    func_020d36bc();
    func_020d346c();
    func_020d002c();
    func_020a0100();
}
