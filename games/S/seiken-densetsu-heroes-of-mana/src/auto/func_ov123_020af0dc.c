/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
} P;
extern P data_ov123_020d3680;
extern u8 data_ov123_020dfac0;
extern s32 data_ov123_020dfac4;
void func_ov123_020bd8bc(s32, u8, u8);

void func_ov123_020af0dc(void) {
    P s;
    u8 t;
    s = data_ov123_020d3680;
    t = ((u8 *) &s)[data_ov123_020dfac0];
    func_ov123_020bd8bc(data_ov123_020dfac4, t, t);
}
