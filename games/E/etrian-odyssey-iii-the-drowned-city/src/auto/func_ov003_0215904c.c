/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0208442c();                     /* extern */
M2C_UNK func_020b1424();                            /* extern */
M2C_UNK func_020c74d4();                            /* extern */
M2C_UNK func_020c7564();                            /* extern */
M2C_UNK func_020c7674();                            /* extern */
M2C_UNK func_020c76e8();                            /* extern */
M2C_UNK func_020c775c();                            /* extern */
M2C_UNK func_ov003_02147650();                      /* extern */
M2C_UNK func_ov003_0214dd54();                      /* extern */
M2C_UNK func_ov003_02158968();                /* extern */
M2C_UNK func_ov003_02158a48();                /* extern */
M2C_UNK func_ov003_02158d00();                /* extern */
M2C_UNK func_ov003_02158d1c();                /* extern */
M2C_UNK func_ov003_021650d8();                      /* extern */
extern s32 data_ov003_02166b08;

void func_ov003_0215904c(void *arg0) {
    func_ov003_0214dd54();
    func_020c7674();
    func_020c74d4();
    func_020c7564();
    func_020c76e8();
    func_020c775c();
    func_0208442c(7);
    func_ov003_02147650();
    func_0206d6a0();
    func_020b1424();
    func_ov003_021650d8();
    func_ov003_02158a48(arg0);
    func_ov003_02158d00(arg0);
    func_ov003_02158d1c(arg0);
    func_ov003_02158968(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    data_ov003_02166b08 = 0;
}
