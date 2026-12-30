/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 GSISocketSelect(s32, s32, s32 *, s32 *);
void gpiCallErrorCallback(s32, s32, s32);
void gpiSetError(s32, s32, void *);
void gsDebugFormat(s32, void *);
extern u8 data_ov123_020db294;
extern u8 data_ov123_020db2a8;
extern u8 data_ov123_020db2e0;
extern u8 data_ov123_020db2f8;

s32 gpiCheckSocketConnect(s32 connection, s32 socket, s32 *state) {
    s32 writeFlag;
    s32 exceptFlag;
    s32 result;

    writeFlag  = 0;
    exceptFlag = 0;
    result     = GSISocketSelect(socket, 0, &writeFlag, &exceptFlag);
    if (result == -1) {
        gsDebugFormat(connection, &data_ov123_020db294);
        gpiSetError(connection, 5, &data_ov123_020db2a8);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    if (result > 0) {
        if (exceptFlag != 0) {
            gsDebugFormat(connection, &data_ov123_020db2e0);
            *state = 4;
            return 0;
        }
        if (writeFlag != 0) {
            gsDebugFormat(connection, &data_ov123_020db2f8);
            *state = 3;
            return 0;
        }
    }
    *state = 0;
    return 0;
}
