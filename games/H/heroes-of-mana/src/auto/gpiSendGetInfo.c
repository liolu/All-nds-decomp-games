/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiAppendIntToBuffer(void **, void *, s32);
s32 gpiAppendStringToBuffer(void **, void *, s32 *);
extern M2C_UNK data_ov123_020da7a4;
extern M2C_UNK kGpKeyProfileid2;
extern M2C_UNK data_ov123_020da7c8;
extern M2C_UNK data_ov123_020da7d0;

s32 gpiSendGetInfo(void **connection, s32 profileId, s32 operationId) {
    void *iconnection;

    iconnection = *connection;
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da7a4);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(iconnection, s32 *, 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &kGpKeyProfileid2);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, profileId);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da7c8);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, operationId);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020da7d0);
    return 0;
}
