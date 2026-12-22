/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020b90e0;
extern s32 data_020b90e8;

void func_0209d414(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020b90e0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) data_020b90e8;
}
