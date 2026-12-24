/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204008();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_022102bc();                      /* extern */
s32 func_ov001_02212140();                          /* extern */
extern M2C_UNK func_ov001_02209e4c;

void func_ov001_0220a944(void) {
    if (func_ov001_02212140() == 0) {
        func_ov001_02204008();
        func_ov001_022102bc();
        func_ov001_02206ee4(&func_ov001_02209e4c);
    }
}
