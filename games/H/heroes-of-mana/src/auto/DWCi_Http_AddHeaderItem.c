/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 OS_SNPrintf(char *, s32, char *, char *, char *);
extern void *memmove(void *, const void *, u32);
extern s32 strlen(char *);
extern char *strstr(s32, char *);
extern s32 DWCi_Http_GrowBuffer(u8 *, s32 *, s32);
extern char kDwcHeaderEnd[];
extern char kDwcHeaderFormat[];

s32 DWCi_Http_AddHeaderItem(u8 *http, char *label, char *value) {
    s32 freeSize;
    s32 valueLen;
    s32 addLen;
    s32 formatLen;
    s8 saved;
    char *insertPos;
    char *headerEnd;
    s32 *buf;

    buf       = (s32 *) (http + 0x19F8);
    valueLen  = strlen(value);
    formatLen = strlen(kDwcHeaderFormat);
    addLen    = valueLen + ((formatLen - 4) + strlen(label));
    freeSize  = buf[2] - buf[1];
    if ((addLen + 1 > freeSize) && (DWCi_Http_GrowBuffer(http, buf, (addLen - freeSize) + 1) == 0)) {
        return 1;
    }
    headerEnd = strstr(buf[0], kDwcHeaderEnd);
    insertPos = headerEnd + 2;
    saved     = headerEnd[2];
    memmove(insertPos + addLen, insertPos, strlen(insertPos) + 1);
    insertPos[OS_SNPrintf(insertPos, addLen + 1, kDwcHeaderFormat, label, value)] = saved;
    buf[1] += addLen;
    return 0;
}
