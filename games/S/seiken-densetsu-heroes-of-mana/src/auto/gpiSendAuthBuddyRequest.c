#include "m2c.h"

s32 gpiAppendIntToBuffer(void **, void *, s32);
s32 gpiAppendStringToBuffer(void **, void *, s32 *);
extern M2C_UNK data_ov123_020d5818;
extern M2C_UNK data_ov123_020d5834;
extern M2C_UNK data_ov123_020d5914;
extern M2C_UNK data_ov123_020d5920;
extern M2C_UNK data_ov123_020d5930;

s32 gpiSendAuthBuddyRequest(void **connection, void *profile) {
    void *iconnection;

    iconnection = *connection;
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5914);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5818);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(iconnection, s32 *, 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5920);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(profile, s32 *, 0));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5930);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(profile, s32 **, 0x10));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5834);
    return 0;
}
