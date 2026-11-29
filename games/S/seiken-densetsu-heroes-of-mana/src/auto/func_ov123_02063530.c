/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010210(void *, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02010104(void *);                      /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
extern void *data_ov123_020da660;
extern M2C_UNK func_ov123_02063514;

void func_ov123_02063530(void) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    func_02010104(data_ov123_020da660 + 0x22CC);
    if (M2C_FIELD(data_ov123_020da660, s32 *, 0x2260) == 9) {
        func_02010210(data_ov123_020da660 + 0x22CC, 0x022F5341, 0, &func_ov123_02063514, 0);
    }
    func_02010574(temp_r4);
}
