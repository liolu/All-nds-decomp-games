#include "m2c.h"
typedef struct Pair {
    void (*f[2])(void *);
} Pair;
typedef struct Root {
    u8 pad[4];
    u32 *p4;
    u8 pad2[0x22];
    u8 flag;
} Root;
extern Pair data_ov123_020d37e0;
extern Root *data_ov123_020dfb18;
s32 func_ov123_020c0f60(void);
void func_ov123_020ae09c(void (*)());
void func_ov123_020ae024(s32 *, s32);
void func_ov123_020b50b0();
void func_ov123_020b4c68();
void func_ov123_020b49c4(void) {
    s32 idx;
    Pair tbl = data_ov123_020d37e0;
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    if (data_ov123_020dfb18->flag == 0) {
        *data_ov123_020dfb18->p4 &= 0xc1fffcff;
        func_ov123_020ae09c(func_ov123_020b50b0);
    } else {
        func_ov123_020ae024(&idx, 0);
        tbl.f[idx]((u8 *) data_ov123_020dfb18 + 8);
        func_ov123_020ae09c(func_ov123_020b4c68);
    }
}
