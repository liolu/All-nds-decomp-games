/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov096_02226db4();                /* extern */
M2C_UNK func_ov096_02226df0();                /* extern */
M2C_UNK func_ov096_02226df4();                /* extern */
M2C_UNK func_ov096_02226e30();                /* extern */
M2C_UNK func_ov096_02226e34();                /* extern */
M2C_UNK func_ov096_02227090();                /* extern */
M2C_UNK func_ov096_022270d0();                /* extern */
extern M2C_UNK data_ov096_022284a0;

M2C_UNK **func_ov096_02226d28(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov096_022284a0;
    func_ov096_02226db4((s8 *) arg0 + 0x1C);
    func_ov096_02226df0((s8 *) arg0 + 0xAC);
    func_ov096_02226df0((s8 *) arg0 + 0xBE);
    func_ov096_02226df4((s8 *) arg0 + 0xD0);
    func_ov096_02226e30((s8 *) arg0 + 0x1A8);
    func_020a14b8((s8 *) arg0 + 0x1F0);
    func_020a2a3c((s8 *) arg0 + 0x1F8, 0, 0);
    func_020a2810((s8 *) arg0 + 0x204);
    func_ov096_02226e34((s8 *) arg0 + 0x20C);
    func_ov096_02227090((s8 *) arg0 + 0x68C);
    func_020b8d1c((s8 *) arg0 + 0x758);
    func_ov096_022270d0((s8 *) arg0 + 0x760);
    return arg0;
}
