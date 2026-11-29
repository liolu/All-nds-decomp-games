/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct T {
    u16 a;
    u16 b;
} T;

typedef struct G {
    s32 pad[3];
    s32 f0c;
} G;

void func_ov123_020c48bc(s32, s32, s32 *, s32 *);
void func_ov123_020c4968(s32, s32, s32, s32);
void func_ov123_020c7210(s32, void *);
extern T data_ov123_020d3b88[];
extern s32 *data_ov123_020dfb9c;
extern void func_ov123_020bfcd8(void);

void func_ov123_020bfdbc(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 i;
    func_ov123_020c48bc(data_ov123_020dfb9c[0], 0, &sp0, &sp4);
    sp0 += 8;
    if (sp0 < data_ov123_020d3b88[0].a || sp0 > 0x100) {
        for (i = 0; i < 5; i++) {
            func_ov123_020c4968(data_ov123_020dfb9c[i], -1, sp0, data_ov123_020d3b88[i].b);
        }
        return;
    }
    sp0 = data_ov123_020d3b88[0].a;
    for (i = 0; i < 5; i++) {
        func_ov123_020c4968(data_ov123_020dfb9c[i], -1, sp0, data_ov123_020d3b88[i].b);
    }
    func_ov123_020c7210(arg0, func_ov123_020bfcd8);
}
