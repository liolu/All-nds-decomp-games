#include "m2c.h"

s32 gpiAppendIntToBuffer(void **, s32, s32);
s32 gpiAppendStringToBuffer(void **, s32, s32 *);
extern M2C_UNK data_ov123_020d6050;
extern M2C_UNK data_ov123_020d6240;
extern M2C_UNK data_ov123_020d6258;

s32 gpiAddLocalInfo(void **connection, s32 outputBuffer) {
    void *iconnection;

    iconnection = *connection;
    if ((s32) M2C_FIELD(iconnection, s32 *, 0x448) > 0) {
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020d6240);
        gpiAppendIntToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 *, 0x198));
        gpiAppendStringToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 **, 0x440));
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020d6050);
        M2C_FIELD(iconnection, s32 *, 0x448) = 0;
    }
    if ((s32) M2C_FIELD(iconnection, s32 *, 0x458) > 0) {
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020d6258);
        gpiAppendIntToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 *, 0x198));
        gpiAppendStringToBuffer(connection, outputBuffer, M2C_FIELD(iconnection, s32 **, 0x450));
        gpiAppendStringToBuffer(connection, outputBuffer, &data_ov123_020d6050);
        M2C_FIELD(iconnection, s32 *, 0x458) = 0;
    }
    return 0;
}
