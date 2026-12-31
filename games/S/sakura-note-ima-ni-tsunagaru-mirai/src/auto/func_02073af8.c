/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 pad[0x3108]; s32 state; } Glob;
typedef struct { u32 bit0 : 1; } Flags;

u8 *func_020565f4();
void func_020740e8();
s32 func_0206f3dc();
extern Glob *data_021c1500;
extern M2C_UNK data_021c1518;
extern s32 data_021c163c;

void func_02073af8(u8 *arg0) {
    u8 *p;

    p = func_020565f4(&data_021c1518);
    if (p != 0) {
        ((Flags *) (p + 0x790))->bit0 = 1;
    }
    data_021c163c &= ~0x40000;
    *(s32 *) (arg0 + 0xB4) = data_021c1500->state;
    if (data_021c1500->state == 2) {
        data_021c1500->state = 5;
    }
    func_020740e8(arg0, arg0 + 0x118, arg0 + 0x178);
    *(u32 *) (arg0 + 0x2CC) = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
    *(u32 *) (arg0 + 0x2D0) = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    *(s16 *) (arg0 + 0x2D4) = func_0206f3dc();
}
