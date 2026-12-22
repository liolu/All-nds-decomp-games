/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_0200cdd8();          /* extern */
M2C_UNK func_0200d32c();                         /* extern */
M2C_UNK func_0200d6c4();   /* extern */
extern M2C_UNK func_0200d674;

void func_0200d780(s32 arg0) {
    if (arg0 == 0) {
        func_02005578();
    }
    func_0200d6c4(0, 0, 0);
    func_0200d32c(arg0);
    func_0200cdd8(&func_0200d674, 0);
}
