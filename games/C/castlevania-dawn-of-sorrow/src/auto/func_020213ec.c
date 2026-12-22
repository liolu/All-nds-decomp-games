/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02021424();                            /* extern */
extern void *data_0208ac20;

void func_020213ec(void) {
    void *temp_r2;

    temp_r2 = data_0208ac20 + 0x36610;
    if (M2C_FIELD(data_0208ac20, u8 *, 0x10) == 0) {
        M2C_FIELD(temp_r2, u16 *, 0x22) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x22) + 1);
    }
    func_02021424();
}
