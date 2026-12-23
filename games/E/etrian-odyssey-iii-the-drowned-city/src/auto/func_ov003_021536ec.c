/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                         /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0207b98c();                            /* extern */
M2C_UNK func_0208442c();                     /* extern */
M2C_UNK func_020a1b50();                     /* extern */
M2C_UNK func_020a1df4();                     /* extern */
M2C_UNK func_020b1424();                            /* extern */
M2C_UNK func_020b1aa8();                            /* extern */
M2C_UNK func_020b32bc();                      /* extern */
M2C_UNK func_020b37d4();                            /* extern */
M2C_UNK func_020b382c();                            /* extern */
M2C_UNK func_ov003_02147650();                      /* extern */
M2C_UNK func_ov003_02153438();                      /* extern */

void func_ov003_021536ec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0207b98c();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_020b32bc(arg0 + 0x38);
    func_020b1aa8();
    func_0206d6a0();
    func_ov003_02147650();
    func_0202e430(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0208442c(7);
    func_0208442c(8);
    func_ov003_02153438();
    func_020b1424();
    func_020a1b50(0);
    func_020a1df4(0);
    func_020b37d4();
    func_020b382c();
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
