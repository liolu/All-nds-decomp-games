#include "m2c.h"

s32 gpiAppendIntToBuffer(void **, void *, s32);
s32 gpiAppendStringToBuffer(void **, void *, s32 *);
extern M2C_UNK data_ov123_020d9f98;
extern M2C_UNK data_ov123_020d9fb4;
extern M2C_UNK data_ov123_020da094;
extern M2C_UNK data_ov123_020da0a0;
extern M2C_UNK data_ov123_020da0b0;

s32 gpiSendAuthBuddyRequest(void **connection, void *profile) {
    void *iconnection;

    iconnection = *connection;
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da094);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d9f98);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(iconnection, s32 *, 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da0a0);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(profile, s32 *, 0));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da0b0);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(profile, s32 **, 0x10));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d9fb4);
    return 0;
}
