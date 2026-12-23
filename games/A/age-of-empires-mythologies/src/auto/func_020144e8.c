/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111088();                        /* extern */

void func_020144e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x84) = func_02111088(M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s32 *, 0x88) = func_02111088(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x80));
}
