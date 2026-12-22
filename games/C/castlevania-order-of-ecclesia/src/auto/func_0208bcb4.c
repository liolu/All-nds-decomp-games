#include "m2c.h"

M2C_UNK func_0208c614();            /* extern */
M2C_UNK func_0208c63c();            /* extern */
s32 func_ov039_022b8b8c();                          /* extern */
M2C_UNK func_ov039_022b8f60();             /* extern */
extern M2C_UNK func_0208c42c;

void func_0208bcb4(void) {
    if (func_ov039_022b8b8c() == 0) {
        func_0208c614(9, 0x19);
        return;
    }
    func_ov039_022b8f60(&func_0208c42c);
    func_0208c63c(1, 0);
}
