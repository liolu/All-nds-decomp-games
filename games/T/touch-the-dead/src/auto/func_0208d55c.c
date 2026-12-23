/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208b434();                            /* extern */
M2C_UNK func_0208b4e8();              /* extern */
s32 func_0208b534();                        /* extern */
extern M2C_UNK data_020d3f74;
extern M2C_UNK func_0208d608;

void func_0208d55c(void) {
    if (M2C_FIELD(&data_020d3f74, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d3f74, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020d3f74, s32 *, 4)    = 0;
        M2C_FIELD(&data_020d3f74, s32 *, 8)    = 0;
        M2C_FIELD(&data_020d3f74, s32 *, 0x20) = 0;
        M2C_FIELD(&data_020d3f74, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020d3f74, s32 *, 0x10) = 0;
        func_0208b434();
        do {

        } while (func_0208b534(5, 1) == 0);
        func_0208b4e8(5, &func_0208d608);
    }
}
