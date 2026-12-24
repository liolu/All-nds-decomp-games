/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220f830();                      /* extern */
M2C_UNK func_ov001_0220f834();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_02212104();                      /* extern */
s32 func_ov001_02212130();                          /* extern */
extern M2C_UNK func_ov001_0220f838;

void func_ov001_0220f800(void) {
    func_ov001_0220f830();
    func_ov001_0220f834();
    if (func_ov001_02212130() == 0) {
        func_ov001_02211290(6);
        func_ov001_02212104();
        func_ov001_02211290(6);
        func_ov001_02206ee4(&func_ov001_0220f838);
    }
}
