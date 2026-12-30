/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 gpiCheckSocketConnect(s32 *, s32, s32 *);
void gpiSetError(s32 *, s32, char *);
void gpiCallErrorCallback(s32 *, s32, s32);
void __msl_assertion_failed(char *, char *, s32, s32);
extern char data_ov123_020da384[];
extern char data_ov123_020da3ac[];
extern char data_ov123_020da3c4[];
s32 gpiCheckConnect(s32 *a) {
    s32 st;
    u8 *obj;
    obj = (u8 *) a[0];
    if (gpiCheckSocketConnect(a, *(s32 *) (obj + 0x1d4), &st) != 0) {
        return;
    }
    if (st == 4) {
        gpiSetError(a, 0x107, data_ov123_020da384);
        gpiCallErrorCallback(a, 4, 1);
        return 4;
    }
    if (st == 0) {
        return 0;
    }
    if (st != 3) {
        __msl_assertion_failed(data_ov123_020da3ac, data_ov123_020da3c4, 0, 0x2ef);
    }
    *(s32 *) (obj + 0x1d8) = 2;
    return 0;
}
