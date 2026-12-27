/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p[0x7c];
    s32 f7c;
    s32 f80;
    u8 q[0x3bc];
    u8 f440[8];
} Game;
typedef struct {
    u8 p[0xe0];
    s32 e0;
    s32 e4;
    s32 e8;
    s32 ec;
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    u8 q[0x4e];
    u8 f14e;
} S;
extern Game data_020bcc00;
static inline void SetG(Game *g, s32 id, s32 v) {
    u32 index      = id - 1;
    g->f440[index] = v;
}
void func_ov003_020be7c4(S *self) {
    Game *g = &data_020bcc00;
    if (self->e0 != 3) {
        return;
    }
    if (self->e8 == 0) {
        g->f80 = self->fc;
        if (self->f8 != 0) {
            if (self->f14e != 0) {
                if (self->fc != 0) {
                    self->f8 = 0;
                }
            } else {
                self->f8 = 0;
            }
        }
        SetG(g, self->f4, self->f8);
    } else {
        SetG(g, self->f4, self->f8);
        g->f7c = 0;
    }
}
