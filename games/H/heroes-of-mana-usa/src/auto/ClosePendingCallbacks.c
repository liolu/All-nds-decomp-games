/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct T {
    u8 b[16];
} T;

s32 ArrayLength();
void ArrayFree(s32);
void xcode_buf(T *, s32);
void CallReqCallback(s32, s32, s32, T *, s32);
extern T data_ov123_020d4f18;
extern u8 data_ov123_020db360;
extern void *data_ov123_020db34c;
extern s32 data_ov123_020e0e7c;

void ClosePendingCallbacks(void) {
    T b;
    T a;
    s32 i;
    if (data_ov123_020e0e7c == 0) {
        return;
    }
    i = ArrayLength() - 1;
    if (i >= 0) {
        a = data_ov123_020d4f18;
        do {
            b                   = a;
            data_ov123_020db34c = &data_ov123_020db360;
            xcode_buf(&b, 15);
            CallReqCallback(i, 0, 0, &b, 0);
            i--;
        } while (i >= 0);
    }
    ArrayFree(data_ov123_020e0e7c);
    data_ov123_020e0e7c = 0;
}
