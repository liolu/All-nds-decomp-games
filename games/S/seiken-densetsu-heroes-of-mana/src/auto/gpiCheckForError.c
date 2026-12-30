#include "m2c.h"

s32 strncmp(s32, s32 *, s32);
s32 strstr(s32, s32 *);
s32 atol(s32 *);
s32 gpiCallErrorCallback(s32 **, s32, s32);
s32 gpiValueForKey(s32, s32 *, s32 *, s32);
extern M2C_UNK kGpKeyError;
extern M2C_UNK kGpKeyErr;
extern M2C_UNK kGpKeyErrmsg;
extern M2C_UNK kGpKeyFatal;

s32 gpiCheckForError(s32 **connection, s32 input, s32 callCallback) {
    u8 codeString[20];
    s32 *errorString;
    s32 isFatal;
    s32 found;

    errorString = *connection;
    if (strncmp(input, &kGpKeyError, 7) == 0) {
        if (gpiValueForKey(input, &kGpKeyErr, codeString, 0x10) != 0) {
            M2C_FIELD(errorString, s32 *, 0x418) = atol(codeString);
        }
        if (gpiValueForKey(input, &kGpKeyErrmsg, errorString, 0x100) == 0) {
            M2C_FIELD(errorString, s8 *, 0) = 0;
        }
        if (callCallback != 0) {
            if (strstr(input, &kGpKeyFatal) != 0) {
                found = 1;
            } else {
                found = 0;
            }
            if (found != 0) {
                isFatal = 1;
            } else {
                isFatal = 0;
            }
            gpiCallErrorCallback(connection, 4, isFatal);
        }
        return 1;
    }
    return 0;
}
