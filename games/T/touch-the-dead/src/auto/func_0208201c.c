/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
s32 func_0208f3cc();            /* extern */
extern M2C_UNK data_020ce280;
extern M2C_UNK func_02081ff8;

void func_0208201c(void) {
    if (func_0208f3cc(&func_02081ff8, &data_020ce280) == 2) {
        func_02080d70(3);
        return;
    }
    func_02080d70(1);
}
