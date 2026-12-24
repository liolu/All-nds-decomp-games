#include "m2c.h"

u16 func_02054084(void *arg0, unsigned int arg1) {
    if (arg1 < 0x1AU) {
        return 0U;
    }
    return (u16) (((*((u8 *) (((s8 *) arg0) + ((unsigned short) 0x18)))) << 8) | (*((u8 *) (((s8 *) arg0) + 0x19))));
}
