/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202fc70(void *tbl, s32 *a, s32 *b, s32 *c, u16 *d, u16 *e);
extern M2C_UNK data_021b19e0;

typedef struct {
    u8 pad[0x41c];
    s32 index;
} Obj;

s32 func_02077f78(Obj *self) {
    s32 touch;
    s32 press;
    s32 release;
    u16 pos[2];
    s32 old;

    old = self->index;
    func_0202fc70(&data_021b19e0, &touch, &press, &release, &pos[1], &pos[0]);
    if (press == 1 && pos[0] < 24) {
        u16 x = pos[1];
        s32 idx = self->index;
        if (x < 24) {
            if (idx > 0) {
                idx--;
            } else {
                idx = 2;
            }
        } else if (x > 232) {
            if (idx < 2) {
                idx++;
            } else {
                idx = 0;
            }
        } else if (pos[0] < 16) {
            if (x > 32 && x < 88) {
                idx = 0;
            } else if (x > 96 && x < 160) {
                idx = 1;
            } else if (x > 168 && x < 224) {
                idx = 2;
            }
        }
        self->index = idx;
    }
    if (old != self->index) {
        return 1;
    }
    return 0;
}
