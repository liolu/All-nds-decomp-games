/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Buf {
    s32 w[16];
} Buf;
extern void *data_ov123_020dc7cc;
void *ArrayNew(s32, s32, void *);
void ArrayAppend(void *, Buf *);
s32 ArrayLength(void *);
void ArrayNth(void *, s32);
void NNNegotiatorFree(void);

void AddNegotiator(void) {
    Buf b = {0};
    if (data_ov123_020dc7cc == 0) {
        data_ov123_020dc7cc = ArrayNew(0x40, 4, NNNegotiatorFree);
    }
    ArrayAppend(data_ov123_020dc7cc, &b);
    ArrayNth(data_ov123_020dc7cc, ArrayLength(data_ov123_020dc7cc) - 1);
}
