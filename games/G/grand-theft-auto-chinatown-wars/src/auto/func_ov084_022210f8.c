/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020ac7d0();         /* extern */
extern M2C_UNK data_021ec67c;

void func_ov084_022210f8(void) {
    func_020a719c(&data_021ec67c, 0);
    func_020ac7d0(&data_021ec67c, 0x100000, 1);
}
