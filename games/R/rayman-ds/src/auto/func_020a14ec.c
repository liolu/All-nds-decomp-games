/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020e17b8;
extern s32 data_020e17c0;

s32 func_020a14ec(s32 arg0) {
    if ((arg0 < (s32) data_020e17b8) && (arg0 >= 0)) {
        return M2C_FIELD(((arg0 * 0x48) + data_020e17c0), s32 *, 0x34);
    }
    return 0;
}
