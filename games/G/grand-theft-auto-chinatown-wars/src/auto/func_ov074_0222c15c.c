/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                  /* extern */
M2C_UNK func_02002a58();                      /* extern */
M2C_UNK func_02016c68();                      /* extern */
M2C_UNK func_02016c74();                      /* extern */
M2C_UNK func_020a17c8();                      /* extern */
M2C_UNK func_020aab50();                      /* extern */
M2C_UNK func_020ad8b4();              /* extern */
M2C_UNK func_020adabc();              /* extern */
M2C_UNK func_020af3e8();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222f438;

M2C_UNK **func_ov074_0222c15c(M2C_UNK **arg0) {
    *arg0 = &data_ov074_0222f438;
    func_020adabc(&data_021ec67c, 0);
    func_020ad8b4(&data_021ec67c, 0);
    func_02002a58((s8 *) arg0 + 0x48);
    func_020aab50((s8 *) arg0 + 0x44);
    func_020a17c8((s8 *) arg0 + 0x30);
    func_02016c68((s8 *) arg0 + 0x24);
    func_02016c74((s8 *) arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
