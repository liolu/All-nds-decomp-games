/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200686c();
s32 func_02004cd8();
extern u16 data_020d651c;
extern u16 data_020d6520;

void func_02006d38(void) {
    if (data_020d651c != 0) {
        return;
    }
    data_020d651c = 1;
    func_0200686c(1);
    M2C_FIELD(&data_020d6520, s32 *, 0) = 0;
    M2C_FIELD(&data_020d6520, s32 *, 4) = 0;
    func_02004cd8(0x10);
}
