#include "m2c.h"

s32 gpiAppendStringToBuffer(s32 *, s32, s32);

s32 gpiSendLocalInfo(s32 *connection, s32 key, s32 value) {
    s32 result;
    s32 iconnection;
    s32 result2;

    iconnection = *connection;
    result      = gpiAppendStringToBuffer(connection, iconnection + 0x440, key);
    if (result != 0) {
        return result;
    }
    result2 = gpiAppendStringToBuffer(connection, iconnection + 0x440, value);
    if (result2 == 0) {
        result2 = 0;
    }
    return result2;
}
