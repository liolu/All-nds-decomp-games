/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
u16 func_020b38f4(s32 arg0, s32 arg1) {
    return ((struct {
               u8 p[0x6D2];
               u16 v[1];
           } *) (func_020b2af8()))
        ->v[arg1];
}
