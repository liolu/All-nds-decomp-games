/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov077_022237e0();                   /* extern */
M2C_UNK func_ov077_02223808();                   /* extern */
M2C_UNK func_ov077_02223830();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov077_022237b0(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov077_022237e0(arg0);
    func_ov077_02223808(arg0);
    func_ov077_02223830(arg0);
}
