/* compiler: 1.2/sp3 */
#include "m2c.h"
void gpiAppendIntToBuffer(void **, void *, s32);
void gpiAppendStringToBuffer(void **, void *, void *);
void strzcpy(void *, s32, s32);
extern u8 data_ov123_020d9f78;
extern u8 data_ov123_020d9f94;
extern u8 data_ov123_020d9fe0;
extern u8 data_ov123_020d9fe8;
extern u8 data_ov123_020d9fec;
s32 gpiSendServerBuddyMessage(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf[0xDB4];
    u8 *t = *arg0;
    strzcpy(buf, arg3, 0xDAD);
    gpiAppendStringToBuffer(arg0, t + 0x1F4, &data_ov123_020d9fe0);
    gpiAppendIntToBuffer(arg0, t + 0x1F4, arg2);
    gpiAppendStringToBuffer(arg0, t + 0x1F4, &data_ov123_020d9f78);
    gpiAppendIntToBuffer(arg0, t + 0x1F4, *(s32 *) (t + 0x198));
    gpiAppendStringToBuffer(arg0, t + 0x1F4, &data_ov123_020d9fe8);
    gpiAppendIntToBuffer(arg0, t + 0x1F4, arg1);
    gpiAppendStringToBuffer(arg0, t + 0x1F4, &data_ov123_020d9fec);
    gpiAppendStringToBuffer(arg0, t + 0x1F4, buf);
    gpiAppendStringToBuffer(arg0, t + 0x1F4, &data_ov123_020d9f94);
    return 0;
}
