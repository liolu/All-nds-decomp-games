/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *a[4];
    void *b[10];
    void *c[2];
    void *d[2];
    void *e[4];
} S;
extern S *data_ov123_020dfa80;
extern void func_ov123_020c71f0(s32, s32);
extern void func_ov123_020c4bc8(void *);
extern void func_ov123_020c5a58(void *);
extern void func_ov123_020c6a54(void *);
extern void func_ov123_020c6070(void *);

void func_ov123_020ac6ec(s32 arg) {
    s32 i;
    func_ov123_020c71f0(0, arg);
    for (i = 0; i < 4; i++) {
        func_ov123_020c4bc8(data_ov123_020dfa80->e[i]);
        func_ov123_020c5a58(data_ov123_020dfa80->a[i]);
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020c4bc8(data_ov123_020dfa80->d[i]);
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020c6a54(data_ov123_020dfa80->c[i]);
    }
    for (i = 0; i < 10; i++) {
        func_ov123_020c6a54(data_ov123_020dfa80->b[i]);
    }
    func_ov123_020c6070(&data_ov123_020dfa80);
}
