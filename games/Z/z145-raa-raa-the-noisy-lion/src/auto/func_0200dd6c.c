/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
M2C_UNK func_0200d3c4();          /* extern */
M2C_UNK func_0200d918();                         /* extern */
M2C_UNK func_0200dcb0();   /* extern */
extern M2C_UNK func_0200dc60;

void func_0200dd6c(s32 arg0) {
    if (arg0 == 0) {
        func_02007100();
    }
    func_0200dcb0(0, 0, 0);
    func_0200d918(arg0);
    func_0200d3c4(&func_0200dc60, 0);
}
