/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012ae0();                            /* extern */
extern void *data_0208ac20;

void func_0202ba40(void) {
    if (M2C_FIELD(data_0208ac20, s32 *, 0x36D54) == 0) {
        return;
    }
    func_02012ae0();
    M2C_FIELD(data_0208ac20, s32 *, 0x36D54) = 0;
}
