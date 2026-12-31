/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_02023788(void *arg0, s32 arg1) {
    s32 temp_r3;
    void *temp_ip;

    if (arg1 < 0) {
        return NULL;
    }
    if ((u32) arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
        return NULL;
    }
    temp_r3 = arg1 * 0xC;
    temp_ip = (u8 *) arg0 + 0x20;
    if (*(s32 *) ((u8 *) temp_ip + temp_r3) == -1) {
        return NULL;
    }
    return (u8 *) temp_ip + temp_r3;
}
