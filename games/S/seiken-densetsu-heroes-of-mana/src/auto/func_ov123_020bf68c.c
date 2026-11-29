/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    u16 x;
    u16 y;
} E;

extern void **data_ov123_020dfb9c;
extern E data_ov123_020d3b88[];
extern void func_ov123_020c48bc(void *, s32, s32 *, s32 *);
extern void func_ov123_020c4968(void *, s32, s32, u16);
extern void func_ov123_020c7210(void *, void *);
extern void func_ov123_020bf5b4(void);

void func_ov123_020bf68c(void *arg) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    func_ov123_020c48bc(data_ov123_020dfb9c[2], 0, &a, &b);
    a -= 8;
    if (a > data_ov123_020d3b88[1].x) {
        for (i = 2; i < 5; i++) {
            func_ov123_020c4968(data_ov123_020dfb9c[i], -1, a, data_ov123_020d3b88[i].y);
        }
        return;
    }
    a = data_ov123_020d3b88[1].x;
    for (j = 2; j < 5; j++) {
        func_ov123_020c4968(data_ov123_020dfb9c[j], -1, a, data_ov123_020d3b88[j].y);
    }
    func_ov123_020c7210(arg, func_ov123_020bf5b4);
}
