/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                  /* extern */
M2C_UNK func_02062340();              /* extern */
M2C_UNK func_020623ac();              /* extern */
M2C_UNK func_0209f8b0();                      /* extern */
M2C_UNK func_020aa800();                      /* extern */
M2C_UNK func_020af3e8();                  /* extern */
extern M2C_UNK data_02161da8;
extern M2C_UNK data_021e1a48;

M2C_UNK **func_0209ef88(M2C_UNK **arg0) {
    *arg0 = &data_02161da8;
    func_02062340(&data_021e1a48, 1);
    func_020623ac(&data_021e1a48, 1);
    func_020aa800((s8 *) arg0 + 0x38);
    func_0209f8b0((s8 *) arg0 + 0x2C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
