/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOC_Fcntl(void *socket, s32 cmd, s32 flags) {
    s32 result;

    if (socket == NULL) {
        return -1;
    }
    switch (cmd) {                                 /* irregular */
        case 3:
            if (M2C_FIELD(socket, s8 *, 0x72) == 1) {
                result = 0;
            } else {
                result = 4;
            }
            return result;
        case 4:
            if (flags & 4) {
                M2C_FIELD(socket, s8 *, 0x72) = 0;
            } else {
                M2C_FIELD(socket, s8 *, 0x72) = 1;
            }
        /* fallthrough */
        default:
            return 0;
    }
}
