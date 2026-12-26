/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_LockMutex(M2C_UNK *);                    /* extern */
M2C_UNK func_0200eed4(M2C_UNK *);                   /* extern */
extern M2C_UNK (*data_ov123_020de4fc)(s32);
extern M2C_UNK data_ov123_020de5ac;

void func_ov123_020a8db8(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg2 > 0)) {
        OS_LockMutex(&data_ov123_020de5ac);
        data_ov123_020de4fc(arg1);
        func_0200eed4(&data_ov123_020de5ac);
    }
}
