/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_02010560(void);
void func_02010574(s32);
extern s32 data_ov123_020de558;
extern s32 data_ov123_020de55c;
extern s32 data_ov123_020de58c;

void func_ov123_020a8d84(void) {
    s32 i;
    s32 *p;
    s32 old;

    old                 = func_02010560();
    data_ov123_020de558 = 0;
    data_ov123_020de55c = 0;
    p                   = &data_ov123_020de58c;
    i                   = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 4);
    func_02010574(old);
}
