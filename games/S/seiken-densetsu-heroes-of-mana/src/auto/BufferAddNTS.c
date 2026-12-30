/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcpy(s32, s32 *, s32);
s32 strlen(s32 *);
extern M2C_UNK kSbEmptyFilter;

void BufferAddNTS(s32 *buffer, s32 *str, s32 *len) {
    s32 *string;
    s32 strSize;

    string = str;
    if (string == NULL) {
        string = &kSbEmptyFilter;
    }
    strSize = strlen(string) + 1;
    memcpy(*buffer, string, strSize);
    *len += strSize;
    *buffer += strSize;
}
