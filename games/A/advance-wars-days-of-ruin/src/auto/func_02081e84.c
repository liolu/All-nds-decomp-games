#include "m2c.h"

M2C_UNK func_01ffa730();                      /* extern */
M2C_UNK func_0200e920();   /* extern */
s32 func_02081e14();                                /* extern */

void func_02081e84(void *arg0) {
    if (func_02081e14() == 0) {
        func_01ffa730(arg0);
    }
    if (M2C_FIELD(arg0, s16 *, 0x56) != 0) {
        return;
    }
    func_0200e920(0xC, 0, 0);
    func_01ffa730(arg0);
}
