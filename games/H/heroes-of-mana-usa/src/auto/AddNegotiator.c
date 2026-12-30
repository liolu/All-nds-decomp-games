/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Buf {
    s32 w[16];
} Buf;
extern void *sNegotiateList;
void *ArrayNew(s32, s32, void *);
void ArrayAppend(void *, Buf *);
s32 ArrayLength(void *);
void ArrayNth(void *, s32);
void NNNegotiatorFree(void);

void AddNegotiator(void) {
    Buf b = {0};
    if (sNegotiateList == 0) {
        sNegotiateList = ArrayNew(0x40, 4, NNNegotiatorFree);
    }
    ArrayAppend(sNegotiateList, &b);
    ArrayNth(sNegotiateList, ArrayLength(sNegotiateList) - 1);
}
