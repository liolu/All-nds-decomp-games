/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 id;
    u16 *dst;
    u16 *src;
    u32 count;
    u8 flag;
} Slot;

typedef struct {
    s32 unk_00[3];
    s32 page;
} State;

void func_0200f040();
void func_0200f1bc();
extern State data_021b1ae4;
extern Slot data_021b1be4[2];

void func_020340a8(s32 arg0) {
    u32 i;
    Slot *s;

    for (s = data_021b1be4, i = 0; i < 2; i++, s++) {
        if (s != NULL && s->id != -1 && s->flag == 0) {
            u16 *src = data_021b1ae4.page == 0 ? s->src : (u16 *) ((u8 *) s->src + s->count * 0xC0);
            u16 *dst;
            u32 j;

            func_0200f040(s->id);
            dst = s->dst;
            for (j = 0; j < s->count >> 1; j++) {
                dst[j] = src[j];
            }
            func_0200f1bc(s->id, src + 1, s->dst, s->count);
        }
    }
    if (arg0 != 0) {
        data_021b1ae4.page ^= 1;
    }
}
