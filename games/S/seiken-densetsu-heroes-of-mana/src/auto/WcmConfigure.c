/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(s32, s32, s32);

void WcmConfigure(void *config, s32 notify) {
    s32 apListAddr;

    if (config == NULL) {
        wcmWork2->unk_226C = 3;
        wcmWork2->unk_2270 = 0;
        wcmWork2->unk_2274 = 0;
        wcmWork2->unk_2278 = 0;
    } else {
        wcmWork2->unk_226C = (M2C_FIELD(config, s32 *, 0) & 3);
        apListAddr         = M2C_FIELD(config, s32 *, 4);
        if ((u32) (((4 - (apListAddr & 3)) & 3) + 0xC) > (u32) M2C_FIELD(config, u32 *, 8)) {
            wcmWork2->unk_2270 = 0;
            wcmWork2->unk_2274 = 0;
        } else {
            wcmWork2->unk_2270 = (apListAddr + 3) & ~3;
            wcmWork2->unk_2274 = (M2C_FIELD(config, u32 *, 8) - ((4 - (M2C_FIELD(config, s32 *, 4) & 3)) & 3));
            MI_CpuFill8(wcmWork2->unk_2270, 0, wcmWork2->unk_2274);
        }
        wcmWork2->unk_2278 = M2C_FIELD(config, s32 *, 0xC);
    }
    wcmWork2->unk_227C = notify;
}
