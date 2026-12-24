/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

unsigned int func_02110b94(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= ((s32) (*((s32 *) (((s8 *) arg0) + 0)))))) {
        return 0;
    }
    return (*((s32 *) (((s8 *) arg0) + 0x14))) + ((*((s32 *) (((s8 *) arg0) + 8))) * arg1);
}
