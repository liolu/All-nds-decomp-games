#include "m2c.h"
typedef struct {
    u32 w, x;
} E;
typedef struct {
    E e[101];
    u32 pad;
} Blk;
extern s32 data_020b84bc;
extern Blk data_020b84c0[];
extern void func_02050afc(void *, int);
extern void func_0204e004(void *, int, int);
extern void func_0204e058(void *, int, int);
static inline void setAttr(int arg0, u32 arg1, u32 arg2) {
    Blk *b = &data_020b84c0[data_020b84bc];
    u32 *w = &b->e[arg0].w;
    if (arg1 != 0x100 && arg1 != 0x300) {
        *w = (*w & 0xc1fffcff) | arg1;
    } else {
        *w = (*w & 0xc1fffcff) | arg1 | (arg2 << 25);
    }
}
void func_0203c30c(int arg0, int h, int v) {
    u32 flag;
    if (h != 0 && v != 0) {
        flag = 0x30000000;
    } else if (h != 0) {
        flag = 0x10000000;
    } else if (v != 0) {
        flag = 0x20000000;
    } else {
        flag = 0;
    }
    setAttr(arg0, flag, 0);
    func_02050afc(&data_020b84c0[data_020b84bc].e[arg0], 8);
    if (data_020b84bc == 0) {
        func_0204e004(&data_020b84c0[data_020b84bc].e[arg0], arg0 * 8, 8);
    } else {
        func_0204e058(&data_020b84c0[data_020b84bc].e[arg0], arg0 * 8, 8);
    }
}
