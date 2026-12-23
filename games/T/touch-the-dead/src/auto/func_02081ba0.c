/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
s32 func_0208f348();       /* extern */
extern M2C_UNK data_020ceee0;
extern M2C_UNK func_02081b14;

void func_02081ba0(void) {
    if (func_0208f348(&data_020ceee0, &func_02081b14, 2) == 2) {
        func_02080d70(3);
        return;
    }
    func_02080d70(2);
    func_02080db8(0x16);
}
