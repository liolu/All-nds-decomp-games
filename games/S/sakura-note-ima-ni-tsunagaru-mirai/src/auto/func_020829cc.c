/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void *func_020565f4(void *p);
void func_02082b24(void *a, void *b, void *c);
s32 func_0206f3dc(void);
s32 func_0206f3ec(void);
void func_0206bc3c(void *p, s32 a, s32 b);
extern void *data_021c1500;
extern s32 data_021c1518;
extern s32 data_021c163c;

typedef struct { u8 pad[0x3108]; s32 state; } Sys;
void *func_020829cc(void *arg0) {
    s32 *obj;
    u8 *p64;
    u8 *g;
    s32 v;

    obj = (s32 *) func_020565f4(&data_021c1518);
    if (obj != NULL) {
        *(s32 *) ((u8 *) obj + 0x790) = (*(s32 *) ((u8 *) obj + 0x790) & ~1) | 1;
    }
    p64 = (u8 *) arg0 + 0x64;
    *(s32 *) arg0 = ((Sys *) data_021c1500)->state;
    if (((Sys *) data_021c1500)->state == 2) {
        ((Sys *) data_021c1500)->state = 5;
    }
    func_02082b24(arg0, (u8 *) arg0 + 4, p64);
    *(u32 *) ((u8 *) arg0 + 0x1B8) = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
    *(u32 *) ((u8 *) arg0 + 0x1BC) = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    *(s16 *) ((u8 *) arg0 + 0x1C0) = (s16) func_0206f3dc();
    *(s16 *) ((u8 *) arg0 + 0x1C2) = (s16) func_0206f3ec();
    func_0206bc3c(&data_021c163c, 6, 0);
    return arg0;
}
