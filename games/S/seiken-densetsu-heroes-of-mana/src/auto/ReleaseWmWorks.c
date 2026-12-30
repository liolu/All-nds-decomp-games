/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Clear_wmwork();
s32 ReleaseWmWorksTrnsWork(s32);

void ReleaseWmWorks(s32 unused) {
    ReleaseWmWorksTrnsWork(unused);
    Clear_wmwork();
}
