/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u8 data_020ae63c;
extern u8 data_020ae63d;

u16 func_0200c8a0(void *arg0) {
    return (u16) ((((s32) M2C_FIELD(arg0, u8 *, 1) >> 3) << data_020ae63d) | ((s32) M2C_FIELD(arg0, u8 *, 0) >> 3) |
                  (((s32) M2C_FIELD(arg0, u8 *, 2) >> 3) << data_020ae63c));
}
