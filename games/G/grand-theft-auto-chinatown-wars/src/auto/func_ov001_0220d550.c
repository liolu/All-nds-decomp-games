/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220d56c();                      /* extern */
M2C_UNK func_ov001_02210d58();                      /* extern */
extern M2C_UNK func_ov001_0220d5d4;

void func_ov001_0220d550(void) {
    func_ov001_0220d56c();
    func_ov001_02204738();
    func_ov001_02210d58();
    func_ov001_02206ee4(&func_ov001_0220d5d4);
}
