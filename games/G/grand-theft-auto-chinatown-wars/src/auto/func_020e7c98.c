/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e7c98(void *arg0, void *arg1) {
    int new_var;
    *((u8 *) (((s8 *) arg0) + 0x418)) = (u8) (*((u8 *) (((s8 *) arg1) + 0x418)));
    new_var                           = ((u32) ((*((s32 *) (((s8 *) arg1) + 0x3D4))) * 2)) >> 0x1E;
    *((s32 *) (((s8 *) arg0) + 0x3D4)) =
        (s32) ((0x9FFFFFFF & (*((s32 *) (((s8 *) arg0) + 0x3D4)))) | (((u32) (new_var << 0x1E)) >> 1));
    *((u8 *) (((s8 *) arg0) + 0x419)) = (u8) (*((u8 *) (((s8 *) arg0) + 0x415)));
}
