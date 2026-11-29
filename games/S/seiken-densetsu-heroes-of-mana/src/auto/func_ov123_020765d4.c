/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_02023580(void *, void *, s32, s32);
void func_ov123_02076098(void *);
void func_ov123_02095490(void *);
extern u8 data_ov123_020d5420[];
extern u8 data_ov123_020d5414[];
typedef struct {
    void **arr;
    s32 n;
} P;
void func_ov123_020765d4(P *p) {
    s32 i;
    if (p == NULL) {
        func_02023580(data_ov123_020d5420, data_ov123_020d5414, 0, 0x51);
    }
    if (p == NULL) {
        return;
    }
    for (i = 0; i < p->n; i++) {
        func_ov123_02076098(p->arr[i]);
    }
    func_ov123_02095490(p->arr);
    func_ov123_02095490(p);
}
