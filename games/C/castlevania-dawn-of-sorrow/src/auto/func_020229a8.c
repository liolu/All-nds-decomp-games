/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02007860();                         /* extern */
M2C_UNK func_02007ad0();                         /* extern */
M2C_UNK func_0205e444();    /* extern */
extern void *data_0208ac20;
extern s32 data_0210f01c;
extern s32 data_0210f020;

void func_020229a8(void) {
    if (data_0210f020 != -1) {
        func_02007ad0((s16) data_0210f020);
        data_0210f020 = -1;
    }
    if (data_0210f01c == -1) {
        return;
    }
    if (data_0210f01c == 0) {
        M2C_FIELD(data_0208ac20, s32 *, 0x3FB78) = 0;
        func_0205e444(data_0208ac20 + 0x3FB78, 0, 2);
    }
    func_02007860((s16) data_0210f01c);
    data_0210f01c = -1;
}
