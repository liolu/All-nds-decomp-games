/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020032b0();                            /* extern */
M2C_UNK func_020126f4();                            /* extern */
M2C_UNK func_020128e4();                            /* extern */
extern void *data_0208ac20;

void func_020126ac(void) {
    func_020128e4();
    if (M2C_FIELD(data_0208ac20, u8 *, 0xF) != 0) {
        M2C_FIELD(data_0208ac20, u8 *, 0xF) = 0U;
        return;
    }
    func_020126f4();
    func_020032b0();
}
