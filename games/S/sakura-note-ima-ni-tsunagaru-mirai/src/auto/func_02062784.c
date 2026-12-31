/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205841c(void *, s32, s32);

typedef struct {
    u8 pad[0x8D8];
    s32 x;
    s32 y;
} Obj;

void func_02062784(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->x = arg1 << 0xC;
    arg0->y = arg2 << 0xC;
    if (arg0->x == 0 || arg0->y == 0) {
        func_0205841c(arg0, 0, 0x1F);
    } else {
        func_0205841c(arg0, 0, 0);
    }
}
