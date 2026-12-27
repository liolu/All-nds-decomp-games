/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p0[0x174];
    u16 f174;
    u8 p1[6];
    u16 f17c;
    u16 f17e;
    u8 p2[5];
    u8 f185;
    u8 p3[0x136];
    u8 f2bc;
} S;
typedef struct {
    u8 p[0x54];
    s32 f54;
} Bt;
typedef struct {
    u8 p[0xa60];
    Bt *b;
} Game;
extern Game data_020bcc00;
void func_02067a68(s32 a, s32 b);
void func_ov002_020ea5f0(s32 a, u16 b, s32 c, s32 d);
s32 func_ov002_020dbf40(u8 a);
void func_ov002_020eecc0(S *self, s16 arg) {
    if (self->f185 == 1 || self->f2bc == 1 || self->f17e == 0 || arg == 0) {
        return;
    }
    arg--;
    if (self->f174 == 0x15) {
        func_02067a68(1, 0x22);
    } else {
        func_ov002_020ea5f0(data_020bcc00.b->f54, self->f17e + arg, 0, self->f17c);
    }
    if (func_ov002_020dbf40(self->f174) == 1) {
        if (arg == 1) {
            self->f2bc = 1;
        }
    } else if ((arg & 1) == 1) {
        self->f2bc = 1;
    }
}
