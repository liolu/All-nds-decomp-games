/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_020a0100();                            /* extern */
M2C_UNK func_020b1424();                            /* extern */
M2C_UNK func_020d002c();                            /* extern */
M2C_UNK func_020d346c();                            /* extern */
M2C_UNK func_020d34cc();                            /* extern */
M2C_UNK func_020d351c();                            /* extern */
M2C_UNK func_020d36bc();                            /* extern */
M2C_UNK func_020d48cc();                            /* extern */
M2C_UNK func_020d5664();                         /* extern */
extern s32 data_02136bd0;

void func_020d3774(void *arg0) {
    func_020d48cc();
    func_020d34cc();
    func_020d351c();
    func_020d36bc();
    func_020d346c();
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0206d6a0();
    func_020b1424();
    func_020d5664(M2C_FIELD(arg0, s32 *, 0x48));
    func_020d002c();
    func_020a0100();
    data_02136bd0 = 0;
}
