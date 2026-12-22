/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

u8 func_02018b94(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xC) + data_0208ac20), u8 *, 0x36D18);
}
