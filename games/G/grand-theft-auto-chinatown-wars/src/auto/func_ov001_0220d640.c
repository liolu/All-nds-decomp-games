/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220d660();                      /* extern */
M2C_UNK func_ov001_0220d664();                      /* extern */
s32 func_ov001_02212140();                          /* extern */
extern M2C_UNK func_ov001_0220d668;

void func_ov001_0220d640(void) {
    func_ov001_0220d660();
    func_ov001_0220d664();
    if (func_ov001_02212140() == 0) {
        func_ov001_02206ee4(&func_ov001_0220d668);
    }
}
