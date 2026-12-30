/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 strlen(s8 *);
extern s32 memcmp(void *, void *, s32);
s32 WifiSetup_HasSameSuffix(s8 *str1, s8 *str2, s32 suffixLength) {
    s32 len1 = strlen(str1);
    s32 len2 = strlen(str2);
    if (len1 < suffixLength || len2 < suffixLength) {
        return 0;
    }
    if (memcmp(str1 + (len1 - suffixLength), str2 + (len2 - suffixLength), suffixLength) == 0) {
        return 1;
    }
    return 0;
}
