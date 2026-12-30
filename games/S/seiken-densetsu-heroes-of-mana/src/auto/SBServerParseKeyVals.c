/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *mytok(s32, s32);
s32 CheckValidKey(s32 *);
s32 SBServerAddKeyValue(s32, s32 *, s32 *);
extern M2C_UNK kSbEmptyStr;

void SBServerParseKeyVals(s32 server, s32 data) {
    s32 *key;
    s32 *value;

    key = mytok(data + 1, 0x5C);
    if (key == NULL) {
        return;
    }
    do {
        value = mytok(0, 0x5C);
        if (value == NULL) {
            value = &kSbEmptyStr;
        }
        if (CheckValidKey(key) != 0) {
            SBServerAddKeyValue(server, key, value);
        }
        key = mytok(0, 0x5C);
    } while (key != NULL);
}
