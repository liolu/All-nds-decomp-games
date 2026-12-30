/* compiler: 1.2/sp3 */
#include "m2c.h"
char *strchr(char *s, s32 c);
void MI_CpuCopy8(void *src, void *dst, s32 n);
s32 DWCi_GetCommandField(char *dst, char *src, s32 n) {
    char *end = strchr(src, 0);
    char *p;
    s32 len;
    s32 i;
    for (i = 0; i < n; i++) {
        p = strchr(src, '/');
        if (p == 0) {
            return -1;
        }
        src = p + 1;
    }
    p = strchr(src, '/');
    if (p == 0) {
        p = end;
    }
    if (src == p) {
        return -1;
    }
    len = p - src;
    MI_CpuCopy8(src, dst, len);
    dst[len] = 0;
    return len;
}
