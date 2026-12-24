/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_ov090_02221098();                /* extern */
M2C_UNK func_ov090_022212f8();                /* extern */
extern M2C_UNK data_ov090_02227ec8;

void func_ov090_02221068(void *arg0) {
    func_02016c80(arg0 + 0x40);
    func_ov090_02221098(arg0);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov090_02227ec8, 0x46);
    func_ov090_022212f8(arg0);
}
