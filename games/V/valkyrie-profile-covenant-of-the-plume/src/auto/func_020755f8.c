/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200760c(u32 a, s32 b, s32 c, s32 d);
void func_020076d0(u32 a, s32 b);
void func_02007b7c(s32 a);
extern u8 *data_020b8b98;

typedef struct {
    u8 pad_00[0xF4];
    u16 f_F4;
    u8 pad_F6[0xFC - 0xF6];
    u32 state_FC;
    u8 pad_100[0x13D - 0x100];
    u8 f_13D;
    u8 f_13E;
    u8 pad_13F[0x148 - 0x13F];
    u8 b148_0 : 1;
    u8 b148_1 : 1;
    u8 b148_2 : 1;
} Obj;

void func_020755f8(Obj *arg0) {
    u8 *g;
    u32 st;

    st = arg0->state_FC;
    if (st == 5) {
        return;
    }
    if (st <= 1U) {
        return;
    }
    g       = data_020b8b98;
    g[0x6E] = (u8) ((g[0x6E] & ~1) | 1);
    if (arg0->b148_1 != 0) {
        if (arg0->f_F4 >= 2) {
            func_0200760c((1 << arg0->f_13D) | (1 << arg0->f_13E), 0, 1, 0);
            func_020076d0((1 << arg0->f_13D) | (1 << arg0->f_13E), 0);
        } else {
            func_0200760c(1 << *(volatile u8 *) ((u8 *) arg0 + 0x13D), 0, 1, 0);
            func_020076d0(1 << *(volatile u8 *) ((u8 *) arg0 + 0x13D), 0);
        }
        func_02007b7c(1);
        arg0->b148_1 = 0;
    }
    arg0->state_FC = 5;
}
