/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02204b3c();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
extern M2C_UNK func_ov001_0220ab58;

void func_ov001_0220ab40(void) {
    if (func_ov001_02204b3c() != 0xFF) {
        func_ov001_02206ee4(&func_ov001_0220ab58);
    }
}
