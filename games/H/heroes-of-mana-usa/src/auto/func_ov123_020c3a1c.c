/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    u16 x;
    u16 y;
} E;

extern void **data_ov123_020e46bc;
extern E data_ov123_020d8304[];
extern void func_ov123_020c8c80(void *, s32, s32 *, s32 *);
extern void func_ov123_020c8d2c(void *, s32, s32, u16);
extern void func_ov123_020cb618(void *, void *);
extern void func_ov123_020c3944(void);

void func_ov123_020c3a1c(void *arg) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    func_ov123_020c8c80(data_ov123_020e46bc[2], 0, &a, &b);
    a -= 8;
    if (a > data_ov123_020d8304[1].x) {
        for (i = 2; i < 5; i++) {
            func_ov123_020c8d2c(data_ov123_020e46bc[i], -1, a, data_ov123_020d8304[i].y);
        }
        return;
    }
    a = data_ov123_020d8304[1].x;
    for (j = 2; j < 5; j++) {
        func_ov123_020c8d2c(data_ov123_020e46bc[j], -1, a, data_ov123_020d8304[j].y);
    }
    func_ov123_020cb618(arg, func_ov123_020c3944);
}
