/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
s32 func_0208f4c8();                       /* extern */
extern M2C_UNK func_02082088;

void func_020821ac(void) {
    if (func_0208f4c8(&func_02082088) == 2) {
        func_02080d70(3);
        func_02080dc8(7);
        return;
    }
    func_02080d70(1);
}
