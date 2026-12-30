/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 GSISocketSelect(s32, s32, s32 *, s32 *);
void gpiCallErrorCallback(s32, s32, s32);
void gpiSetError(s32, s32, void *);
void gsDebugFormat(s32, void *);
extern u8 data_ov123_020db294;
extern u8 data_ov123_020db2a8;
extern u8 data_ov123_020db2e0;
extern u8 data_ov123_020db2f8;

s32 gpiCheckSocketConnect(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 sp4;
    s32 t;

    sp0 = 0;
    sp4 = 0;
    t   = GSISocketSelect(arg1, 0, &sp0, &sp4);
    if (t == -1) {
        gsDebugFormat(arg0, &data_ov123_020db294);
        gpiSetError(arg0, 5, &data_ov123_020db2a8);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    if (t > 0) {
        if (sp4 != 0) {
            gsDebugFormat(arg0, &data_ov123_020db2e0);
            *arg2 = 4;
            return 0;
        }
        if (sp0 != 0) {
            gsDebugFormat(arg0, &data_ov123_020db2f8);
            *arg2 = 3;
            return 0;
        }
    }
    *arg2 = 0;
    return 0;
}
