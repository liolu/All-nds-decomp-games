/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_00[0xBC];
    u16 keys[16];
    u8 vals[16];
    u8 unk_EC;
    u8 count;
} Tab;
void func_ov002_020e1e50(Tab *arg0, s32 arg1, s32 arg2) {
    u8 i;
    s32 t;
    s32 tmp1;

    if ((u32) arg1 > 0x1FF) {
        return;
    }
    i = 0;
    while (i < 16) {
        if (arg0->keys[i] == arg1) {
            tmp1 = arg0->vals[i];
            t = arg0->vals[i] = tmp1 + arg2;

            if ((u8) t > 0x63) {
                arg0->vals[i] = 0x63;
            }
            break;
        }
        i = (u8) (i + 1);
    }
    if (arg0->count >= 0x10) {
        return;
    }
    if (i != 0x10) {
        return;
    }
    arg0->vals[arg0->count] = arg2;
    arg0->keys[arg0->count] = (u16) arg1;
    arg0->count             = arg0->count + 1;
}
