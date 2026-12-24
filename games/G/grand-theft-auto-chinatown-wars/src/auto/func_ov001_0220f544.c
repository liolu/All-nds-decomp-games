/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220f568();                      /* extern */
extern s8 data_ov001_0221d900;
extern M2C_UNK func_ov001_0220f5b0;

void func_ov001_0220f544(void) {
    data_ov001_0221d900 = 0;
    func_ov001_0220f568();
    func_ov001_0220446c(0x2D);
    func_ov001_02206ee4(&func_ov001_0220f5b0);
}
