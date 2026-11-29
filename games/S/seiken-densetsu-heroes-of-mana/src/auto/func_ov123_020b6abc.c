/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 *data_ov123_020dfb34;
extern void func_ov123_020b7e6c();
void func_ov123_020b6abc(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 *p = data_ov123_020dfb34 + i;
        if (p[4] != 0) {
            p[4] = p[4] - 1;
            if (data_ov123_020dfb34[i + 4] == 0) {
                func_ov123_020b7e6c();
            }
        }
    }
}
