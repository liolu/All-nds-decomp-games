/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 gpiSendBuddyMessage(void *, s32, s32, s32);
extern void gpiSetErrorString(void *, void *);
extern u8 data_ov123_020d54a4;
extern u8 data_ov123_020d54f8;

s32 gpSendBuddyMessageA(void **arg0, s32 arg1, s32 arg2) {
    u8 *ip;

    if (arg0 == 0 || (ip = *arg0) == 0) {
        return 2;
    }
    if (*(s32 *) (ip + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (ip + 0x1D8) == 4) {
        gpiSetErrorString(arg0, &data_ov123_020d54a4);
        return 2;
    }
    if (arg2 == 0) {
        gpiSetErrorString(arg0, &data_ov123_020d54f8);
        return 2;
    }
    return gpiSendBuddyMessage(arg0, arg1, 1, arg2);
}
