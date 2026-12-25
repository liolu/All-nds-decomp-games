/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x10C];
    s32 counter;
} RngState;
extern RngState *data_020b8bc8;

void *func_02077500(void *arg0, s32 arg1) {
    s8 flag;

    flag = *(s8 *) ((u8 *) arg0 + 0xB);
    if (flag == -1) {
        if ((u32) arg1 < 2) {
            *((u8 *) arg0 + 9) = 0;
            return arg0;
        }
        {
            u32 ip                 = (u32) data_020b8bc8->counter;
            u32 q                  = ip / 44;
            data_020b8bc8->counter = (s32) (ip + 1);
            *((u8 *) arg0 + 9)     = (u8) (ip % 44);
        }
        return arg0;
    }
    *((s8 *) arg0 + 9) = flag;
    return arg0;
}
