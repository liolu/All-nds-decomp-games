/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02204008();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
extern M2C_UNK func_ov001_02208884;

void func_ov001_02208864(void) {
    if (func_ov001_02203fb4() != -2) {
        func_ov001_02204008();
        func_ov001_02206ee4(&func_ov001_02208884);
    }
}
