/* compiler: 2.0/sp1p5  */
/* CARD_Init from blue-dragon-awakened-shadow/src/auto/CARD_Init.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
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
extern CardCommon data_020a8040;
extern RomStat data_020a8660;
extern void func_02015acc(void);
extern void *func_02016ba8(void);
extern void func_02016d8c(void);
void func_02016b38(void) {
    CardCommon *const p = &data_020a8040;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = (u32) ~0;
        p->callback              = 0;
        p->callback_arg          = 0;
        data_020a8660.pad[0]    = 0;
        func_02015acc();
        data_020a8660.read_func = func_02016ba8();
        func_02016d8c();
    }
}
