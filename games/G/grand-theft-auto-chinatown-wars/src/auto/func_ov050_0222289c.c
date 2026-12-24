/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af784();       /* extern */
extern M2C_UNK data_ov050_0222bbcc;

void func_ov050_0222289c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = func_020af6c4(arg0, &data_ov050_0222bbcc, 0x46);
        func_020af784(arg0, M2C_FIELD(arg0, s32 *, 0x44), -1, 7);
        func_02016c80(arg0 + 0x48);
        return;
    }
    func_02016c80(arg0 + 0x50);
}
