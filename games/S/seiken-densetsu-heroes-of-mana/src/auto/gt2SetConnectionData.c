/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020d6dac;
extern M2C_UNK data_ov123_020d6db8;

void gt2SetConnectionData(void *connection, s32 data) {
    if (connection == NULL) {
        __msl_assertion_failed(&data_ov123_020d6dac, &data_ov123_020d6db8, 0, 0x19c);
    }
    M2C_FIELD(connection, s32 *, 0x40) = data;
}