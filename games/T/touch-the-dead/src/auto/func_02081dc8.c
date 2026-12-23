/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
s32 func_0208f558();                       /* extern */
extern s32 data_020ce228;
extern M2C_UNK func_02081d94;

void func_02081dc8(void) {
    if (data_020ce228 == 4) {
        if (func_0208f558(&func_02081d94) == 2) {
            func_02080d70(3);
            return;
        }
        func_02080d70(1);
    }
}
