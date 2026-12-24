/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c30b4();
s32 func_020c3084();
void func_020c4124(void *arg0, void *arg1) {
    int new_var;
    *((s32 *) (((s8 *) arg0) + 0x120)) = (s32) (*((s32 *) (((s8 *) arg1) + 0)));
    *((s32 *) (0x124 + ((s8 *) arg0))) = (s32) (*((s32 *) (((s8 *) arg1) + 4)));
    *((s32 *) (((s8 *) arg0) + 0x128)) = (s32) (*((s32 *) (((s8 *) arg1) + 8)));
    *((s32 *) (((s8 *) arg0) + 0xB4))  = (s32) (*((s32 *) (((s8 *) arg1) + 0)));
    new_var                            = 0xFFFFD6D8;
    *((s32 *) (((s8 *) arg0) + 0xB8))  = (s32) (*((s32 *) (((s8 *) arg1) + 4)));
    *((s32 *) (((s8 *) arg0) + 0xBC))  = (s32) (*((s32 *) (((s8 *) arg1) + 8)));
    *((s16 *) (((s8 *) arg0) + 0xE0))  = (s16) func_020c30b4((s32) arg0);
    *((s16 *) (((s8 *) arg0) + 0xE2))  = 0;
    *((s16 *) (((s8 *) arg0) + 0xE4))  = (s16) func_020c3084((s32) arg0);
    *((s8 *) (((s8 *) arg0) + 0x12E))  = 1;
    if (((s32) (*((s16 *) (((s8 *) arg0) + 0xE0)))) > new_var) {
        *((s16 *) (((s8 *) arg0) + 0xE0)) = new_var;
    }
}
