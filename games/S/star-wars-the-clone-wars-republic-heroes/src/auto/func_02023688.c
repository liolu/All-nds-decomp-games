/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022758();                      /* extern */
M2C_UNK func_02080ca0();              /* extern */
extern M2C_UNK data_020c4130;

void *func_02023688(void *arg0) {
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 8));
    func_02022758(arg0 + 0x2C);
    return arg0;
}
