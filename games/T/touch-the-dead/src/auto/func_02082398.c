/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
s32 func_0208f580(); /* extern */
extern M2C_UNK data_020ce380;
extern M2C_UNK func_02082284;

void func_02082398(void) {
    if (func_0208f580(&func_02082284, &data_020ce380, 0, 1, 0) == 2) {
        func_02080d70(3);
        func_02080dc8(2);
        return;
    }
    func_02080d70(1);
}
