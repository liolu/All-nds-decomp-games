/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
s32 func_0208f3a4();                       /* extern */
extern M2C_UNK func_02081c58;

void func_02081c78(void) {
    if (func_0208f3a4(&func_02081c58) == 2) {
        func_02080d70(3);
        return;
    }
    func_02080d70(1);
}
