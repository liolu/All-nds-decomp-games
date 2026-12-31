/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_000[0x24];
    s32 state;
    u8 pad_028[0xBC];
    s32 flags;
    u8 pad_0E8[4];
    u8 fade[0x14];
    u8 pos[4];
} Obj;

typedef struct {
    u8 pad_000[0xF2C];
    s8 sel;
} Save;

typedef struct {
    u16 v;
    u16 pad[4];
} Row;

void func_020358ec(void *a, void *b, void *c, s32 d, s32 e, s32 f, s32 g);
void func_020357b0(void *a, void *b, s32 c);
extern u16 data_02094158[];
extern Row data_02094170[];
extern Row data_02094172[];
extern Row data_02094176[];
extern Row data_02094178[];
extern u8 data_021ba59c[];
extern Save data_021bb59c;

void func_0203917c(Obj *self, s32 idx, s32 arg2) {
    if (self->state == 0) {
        func_020358ec(data_021ba59c, &self->flags, *(void **) &self->state, data_02094172[idx].v,
                      data_02094158[data_021bb59c.sel], data_02094176[idx].v, data_02094178[idx].v);
    } else {
        func_020358ec(data_021ba59c, &self->flags, *(void **) &self->state, data_02094170[idx].v,
                      data_02094158[data_021bb59c.sel], data_02094176[idx].v, data_02094178[idx].v);
    }
    self->flags |= 2;
    func_020357b0(data_021ba59c, self->fade, 0x80000);
    func_020357b0(data_021ba59c, self->pos, arg2 << 0xC);
}
