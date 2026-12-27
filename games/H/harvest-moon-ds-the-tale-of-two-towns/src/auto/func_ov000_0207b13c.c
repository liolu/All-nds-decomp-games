#include "m2c.h"

M2C_UNK func_ov000_0206d214();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02085cb8(); /* extern */
extern u8 data_ov000_0208ecd8;
extern M2C_UNK func_ov000_0207b1b0;

void func_ov000_0207b13c(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (data_ov000_0208ecd8 == 0) {
        func_ov000_0206d214();
    }
    if (data_ov000_0208ecd8 == 0) {
        func_ov000_02085cb8(3, 1, 1, 8);
    }
    func_ov000_02085cb8(3, 0, 0x15, 8);
    func_ov000_02071554(&func_ov000_0207b1b0);
}
