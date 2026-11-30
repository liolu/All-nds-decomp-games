/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    u8 buf[4];
    u16 f24;
    u16 f26;
    u8 f28[8];
    u8 pad2[0x13c - 0x30];
    u32 prev;
    u32 trig;
} T;
typedef struct {
    u8 pad[8];
    T *t;
} G;
extern G data_ov000_0204d464;
void func_020160d8(void *p, void *q);
void func_02010e68(void *a, void *b, s32 n);
void GetPanelTouch(void) {
    func_020160d8(data_ov000_0204d464.t->buf, data_ov000_0204d464.t);
    if (data_ov000_0204d464.t->f26 == 0) {
        func_02010e68(data_ov000_0204d464.t->buf, data_ov000_0204d464.t->f28, 8);
        data_ov000_0204d464.t->trig = data_ov000_0204d464.t->prev ^ data_ov000_0204d464.t->f24;
        data_ov000_0204d464.t->prev = data_ov000_0204d464.t->f24;
    } else {
        data_ov000_0204d464.t->trig = 0;
        data_ov000_0204d464.t->prev = 0;
    }
}
