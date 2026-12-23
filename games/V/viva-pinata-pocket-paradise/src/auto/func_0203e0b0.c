/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e158();                      /* extern */
M2C_UNK func_0205136c();                 /* extern */
extern M2C_UNK data_020c35dc;

void func_0203e0b0(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x10);
    switch (temp_r1) {
        case 0:
        case 1:
        case 3:
            break;
        case 2:
            if (M2C_FIELD(&data_020c35dc, s32 *, 0x10) == 2) {
                M2C_FIELD(&data_020c35dc, void **, 4)  = arg0;
                M2C_FIELD(&data_020c35dc, s32 *, 0x10) = 3;
            }
            break;
        case 4:
            func_0205136c(arg0, 1);
            break;
        case 5:
            func_0205136c(arg0, 4);
            break;
    }
    func_0203e158(arg0);
}
