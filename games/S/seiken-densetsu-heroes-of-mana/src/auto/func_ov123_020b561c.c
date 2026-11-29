/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void (*f[5])(void *);
} Tbl;
typedef struct {
    u8 pad[4];
    u32 *reg;
    u8 pad2[0x15 - 8];
    u8 flag;
} O;
extern Tbl data_ov123_020d3830;
extern O *data_ov123_020dfb1c;
s32 func_ov123_020c0f60(void);
void func_ov123_020ae09c(void (*)(void));
void func_ov123_020ae024(s32 *, s32);
void func_ov123_020b5e58(void);
void func_ov123_020b587c(void);
void func_ov123_020b561c(void) {
    s32 idx;
    Tbl t = data_ov123_020d3830;
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    if (data_ov123_020dfb1c->flag == 0) {
        *data_ov123_020dfb1c->reg &= 0xc1fffcff;
        func_ov123_020ae09c(func_ov123_020b5e58);
    } else {
        func_ov123_020ae024(&idx, 0);
        t.f[idx]((u8 *) data_ov123_020dfb1c + 8);
        func_ov123_020ae09c(func_ov123_020b587c);
    }
}
