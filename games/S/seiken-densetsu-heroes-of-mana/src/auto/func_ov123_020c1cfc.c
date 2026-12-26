/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u16 a[8];
} T;
extern T *data_ov123_020dfba8;
s32 func_0201e290(s32, s32);
s32 func_02010560(void);
void func_02010574(s32);
void MB_DisconnectChild(s32);
void func_ov123_020c1cfc(s32 aid) {
    u16 mask;
    s32 en;
    if (func_0201e290(aid, 1) != 0) {
        return;
    }
    mask = (u16) ~(1 << aid);
    en   = func_02010560();
    data_ov123_020dfba8->a[1] &= mask;
    data_ov123_020dfba8->a[2] &= mask;
    data_ov123_020dfba8->a[3] &= mask;
    data_ov123_020dfba8->a[4] &= mask;
    data_ov123_020dfba8->a[5] &= mask;
    data_ov123_020dfba8->a[6] &= mask;
    func_02010574(en);
    MB_DisconnectChild(aid);
}
