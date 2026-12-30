#include "m2c.h"
typedef struct {
    u32 pad0[7];
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    u32 pad2c[3];
    u32 callback;
    u32 callback_arg;
    u8 pad40[0xd4];
    u32 flag;
} CardCommon;
typedef struct {
    u32 pad[8];
    void *read_func;
} RomStat;
extern CardCommon data_021fc1e0;
extern RomStat data_021fc800;
void func_020ca370(void);
void *func_020cb458(void);
void func_020cb63c(void);
void func_020cb3dc(void) {
    CardCommon *const p = &data_021fc1e0;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = (u32) ~0;
        p->callback              = 0;
        p->callback_arg          = 0;
        data_021fc800.pad[0]     = 0;
        func_020ca370();
        data_021fc800.read_func = func_020cb458();
        func_020cb63c();
    }
}
