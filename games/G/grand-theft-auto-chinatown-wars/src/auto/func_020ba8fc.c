/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b9b8c();                      /* extern */
s32 func_020ba920();                  /* extern */
M2C_UNK func_020bae60();                      /* extern */
extern M2C_UNK data_ov000_0221873c;

void func_020ba8fc(void *arg0) {
    if (func_020ba920(&data_ov000_0221873c, M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
        func_020bae60(arg0);
        return;
    }
    func_020b9b8c(arg0);
}
