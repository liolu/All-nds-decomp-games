/* compiler: 1.2/sp3 */
#include "m2c.h"
void gpiAppendIntToBuffer(void **, void *, s32);
void gpiAppendStringToBuffer(void **, void *, void *);
void strzcpy(void *, s32, s32);
extern u8 data_ov123_020d5818;
extern u8 data_ov123_020d5834;
extern u8 kGpKeyBm2;
extern u8 data_ov123_020d5888;
extern u8 kGpKeyMsg;
s32 gpiSendServerBuddyMessage(void **connection, s32 profileId, s32 type, s32 message) {
    u8 buf[0xDB4];
    u8 *iconnection = *connection;
    strzcpy(buf, message, 0xDAD);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &kGpKeyBm2);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, type);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5818);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, *(s32 *) (iconnection + 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5888);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, profileId);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &kGpKeyMsg);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, buf);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5834);
    return 0;
}
