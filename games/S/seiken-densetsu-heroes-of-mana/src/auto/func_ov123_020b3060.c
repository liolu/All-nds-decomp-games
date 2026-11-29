/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020bd8bc(s32, s32, s32);
extern u8 data_ov123_020d373c;
typedef struct {
    u8 p[8];
    s32 f;
} S;
extern S *data_ov123_020dfb14;
void func_ov123_020b3060(void) {
    volatile u8 v = data_ov123_020d373c;
    u8 a          = v;
    func_ov123_020bd8bc(data_ov123_020dfb14->f, a, a);
}
