#include "m2c.h"

s32 gpiAppendIntToBuffer(void **, s32, s32);
s32 gpiAppendStringToBuffer(void **, s32, s32 *);
extern M2C_UNK data_ov123_020da7b0;
extern M2C_UNK data_ov123_020da9a0;
extern M2C_UNK data_ov123_020da9b8;

s32 gpiAddLocalInfo(void **connection, s32 outputBuffer) {
    void *iconnection;

    iconnection = *connection;
    if ((s32) M2C_FIELD(iconnection, s32 *, 0x448) > 0) {
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020da9a0);
        gpiAppendIntToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 *, 0x198));
        gpiAppendStringToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 **, 0x440));
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020da7b0);
        M2C_FIELD(iconnection, s32 *, 0x448) = 0;
    }
    if ((s32) M2C_FIELD(iconnection, s32 *, 0x458) > 0) {
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020da9b8);
        gpiAppendIntToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 *, 0x198));
        gpiAppendStringToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 **, 0x450));
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020da7b0);
        M2C_FIELD(iconnection, s32 *, 0x458) = 0;
    }
    return 0;
}
