/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen(s32 *);
extern M2C_UNK kGt2EmptyMessage;

void gti2MessageCheck(s32 **message, s32 *length) {
    s32 *str;

    str = *message;
    if (str == NULL) {
        *message = &kGt2EmptyMessage;
        *length  = 0;
        return;
    }
    if (*length != -1) {
        return;
    }
    *length = strlen(str) + 1;
}
