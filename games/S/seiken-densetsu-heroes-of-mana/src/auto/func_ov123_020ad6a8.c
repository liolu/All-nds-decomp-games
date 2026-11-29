#include "m2c.h"

typedef struct {
    u8 p[0x40];
    int h;
} G;
extern G *data_ov123_020dfa80;
extern struct {
    u16 a;
    u16 lim;
} data_ov123_020d35ac;
extern u8 func_ov123_020ad688;
void func_ov123_020c48bc(int, int, int *, int *);
void func_ov123_020acc4c(int, int);
void func_ov123_020acae4(void);
void func_ov123_020c7210(int, void *);

void func_ov123_020ad6a8(int arg) {
    int sp4;
    int sp0;
    int l;
    func_ov123_020c48bc(data_ov123_020dfa80->h, 0, &sp0, &sp4);
    l   = data_ov123_020d35ac.lim;
    sp4 = sp4 - 12;
    if (sp4 > l) {
        func_ov123_020acc4c(4, sp4);
        return;
    }
    func_ov123_020acc4c(4, l);
    func_ov123_020acae4();
    func_ov123_020c7210(arg, &func_ov123_020ad688);
}
