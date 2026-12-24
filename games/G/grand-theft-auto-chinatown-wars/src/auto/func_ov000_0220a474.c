/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1448();                      /* extern */
s32 func_020c05d0();                       /* extern */
M2C_UNK func_ov000_0220a4ac();             /* extern */
M2C_UNK func_ov000_0220b318();                /* extern */
M2C_UNK func_ov000_0220b3b8();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_0220a474(void *arg0) {
    if (func_020c05d0(&data_021ebfe9) == 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 8) < 1) {
            func_ov000_0220b318(arg0);
        } else {
            func_ov000_0220a4ac(&data_ov000_0221c3f8);
        }
        func_ov000_0220b3b8(arg0);
    }
    func_020a1448(arg0);
}
