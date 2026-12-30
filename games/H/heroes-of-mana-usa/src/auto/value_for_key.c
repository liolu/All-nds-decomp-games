/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Buf {
    char c[256];
} Buf;
extern Buf data_ov123_020d4f28;
extern Buf data_ov123_020db3e8;
extern s32 sValueBufIndex;
extern char sValueBuffers[];
s32 strlen(Buf *);
void strcat(Buf *, void *);
s32 strstr(void *, Buf *);

char *value_for_key(void *string, void *key) {
    Buf delimitedKey = data_ov123_020d4f28;
    char *src;
    char *dst;
    char *res;
    s32 found;
    sValueBufIndex ^= 1;
    strcat(&delimitedKey, key);
    strcat(&delimitedKey, &data_ov123_020db3e8);
    found = strstr(string, &delimitedKey);
    if (found == 0) {
        return NULL;
    }
    src = (char *) found + strlen(&delimitedKey);
    res = sValueBuffers + (sValueBufIndex << 8);
    dst = res;
    while (*src != 0 && *src != 0x5C) {
        *dst++ = *src++;
    }
    *dst = 0;
    return res;
}
