/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern s8 data_ov001_0221d8ac;
extern M2C_UNK func_ov001_02209810;

void func_ov001_02209998(void) {
    func_ov001_022112d4();
    func_ov001_02211290(7);
    data_ov001_0221d8ac = 0;
    func_ov001_02206ee4(&func_ov001_02209810);
}
