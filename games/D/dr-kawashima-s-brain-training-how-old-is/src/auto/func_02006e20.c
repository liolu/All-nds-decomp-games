/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004cd8();
extern u16 data_020d6528;
extern s32 data_020d652c;
extern s32 data_020d6530;
extern u16 data_020d6534;

void func_02006e20(void) {
    if (data_020d6528 != 0) {
        return;
    }
    data_020d6528                       = 1;
    M2C_FIELD(&data_020d6534, s32 *, 0) = 0;
    M2C_FIELD(&data_020d6534, s32 *, 4) = 0;
    func_02004cd8(4);
    data_020d6530 = 0;
    data_020d652c = 0;
}
