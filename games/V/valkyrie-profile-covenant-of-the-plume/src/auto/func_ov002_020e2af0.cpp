/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    bool on;
    u8 num;
    u8 pad02[0x8A];
    s32 x;
    s32 y;
    u8 pad94[0x10];
    u8 a4[0x20];
    u8 c4[0x14];
    s16 value;
} Part;
typedef struct {
    u8 pad0[0x7C];
    Part *parts[2][3];
    u8 pad94[0x100];
    s32 kind;
} Self;

void func_ov002_020de648(u8 a, void *p, s32 c);
void func_ov002_020de914(u8 a, void *p);
extern s16 data_ov002_020f1d98[][4];

void func_ov002_020e2af0(Self *self, u32 cmd, s32 value, u8 step) {
    s32 arg3 = step;
    s32 i;
    s32 j;
    Part *part;
    Self *p = self;
    s32 base;
    s32 next;
    u8 v8;
    u8 a8;
    s16 v16;
    bool on;

    next = value + 1;
    v8   = value;
    base = i = 0;
    a8       = arg3;
    on       = value != 0 ? true : false;
    v16      = value;
    for (; i < 2; i++, p = (Self *) ((u8 *) p + 12), base += arg3) {
        for (j = 0; j < 3; j++) {
            part = p->parts[0][j];
            switch (cmd) {
                case 0: {
                    s32 x = data_ov002_020f1d98[self->kind][value] << 12;
                    s32 y = data_ov002_020f1d98[self->kind][next] << 12;
                    if (arg3 == 0 && i == 1) {
                        x = -x;
                    }
                    part->x = x;
                    part->y = y;
                    break;
                }
                case 1:
                case 2:
                    func_ov002_020de648(v8, part->a4, 1);
                    func_ov002_020de914(a8, part->c4);
                    break;
                case 3:
                    part->on = on;
                    break;
                case 4:
                    part->num = base + j * value;
                    break;
                case 5:
                    part->value = v16;
                    break;
            }
        }
    }
}
}
