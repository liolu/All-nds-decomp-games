/* compiler: 1.2/sp3 */
#include "m2c.h"
void __msl_assertion_failed(void *, void *, s32, s32);
void ArrayFree(void *);
void DWCi_GsFree(void *);
extern u8 data_ov123_020d5420[];
extern u8 data_ov123_020d5414[];
typedef struct {
    void **arr;
    s32 n;
} P;
void TableFree(P *p) {
    s32 i;
    if (p == NULL) {
        __msl_assertion_failed(data_ov123_020d5420, data_ov123_020d5414, 0, 0x51);
    }
    if (p == NULL) {
        return;
    }
    for (i = 0; i < p->n; i++) {
        ArrayFree(p->arr[i]);
    }
    DWCi_GsFree(p->arr);
    DWCi_GsFree(p);
}
