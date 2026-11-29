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
extern CardCommon data_0203a780;
extern RomStat data_0203ada0;
void func_02016f90(void);
void *func_02017ef8(void);
void func_020180e4(void);
void func_02017e88(void) {
    CardCommon *const p = &data_0203a780;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = (u32) ~0;
        p->callback              = 0;
        p->callback_arg          = 0;
        data_0203ada0.pad[0]     = 0;
        func_02016f90();
        data_0203ada0.read_func = func_02017ef8();
        func_020180e4();
    }
}
