/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen();
s32 strcpy(s32, s32);
s32 DWCi_GsMalloc(s32);

s32 goastrdup(s32 src) {
    s32 copy;

    if (src == 0) {
        return 0;
    }
    copy = DWCi_GsMalloc(strlen() + 1);
    if (copy != 0) {
        strcpy(copy, src);
    }
    return copy;
}
