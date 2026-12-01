#include "m2c.h"
typedef struct {
    s16 id;
    u8 pad[2];
    u8 name[0xC];
    s32 f10;
    s16 f14;
    s16 f16;
} E;
extern u16 data_020b8120;
extern E data_020b82dc[];
s32 func_0203b1ac(void);
void func_02051ef0(void *, void *, s32);
s32 func_0203b29c(void *src, s16 id) {
    s32 idx;
    E *e;
    idx = func_0203b1ac();
    e   = &data_020b82dc[idx];
    if (idx == data_020b8120) {
        data_020b8120++;
    }
    e->id = id;
    func_02051ef0(src, e->name, 0xC);
    e->f10 = 0;
    e->f14 = 0;
    e->f16 = 0;
    return idx;
}
