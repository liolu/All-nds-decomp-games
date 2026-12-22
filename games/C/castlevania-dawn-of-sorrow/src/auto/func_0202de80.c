/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202dec8(); /* extern */
extern void *data_0208ac20;

void func_0202de80(s32 arg0, s16 arg1) {
    if (arg0 == 0) {
        return;
    }
    func_0202dec8(0, arg0 - 1, 0x100, 0xB4);
    M2C_FIELD(data_0208ac20, s16 *, 0x36DC6) = arg1;
}
