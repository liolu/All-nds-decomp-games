/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
void *TableLookup(s32, s32 *);
extern M2C_UNK data_ov123_020dbd5c;
extern M2C_UNK data_ov123_020dbd64;

s32 SBServerGetStringValueA(void *server, s32 key, s32 defaultValue) {
    s32 keyval;
    s32 result;
    void *found;

    result = defaultValue;
    if (server == NULL) {
        __msl_assertion_failed(&data_ov123_020dbd5c, &data_ov123_020dbd64, 0, 0x97);
    }
    if (server == NULL) {
        return 0;
    }
    keyval = key;
    found  = TableLookup(M2C_FIELD(server, s32 *, 0x18), &keyval);
    if (found != NULL) {
        result = M2C_FIELD(found, s32 *, 4);
    }
    return result;
}
