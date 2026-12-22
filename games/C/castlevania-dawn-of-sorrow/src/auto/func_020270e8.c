/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020270a8();  /* extern */
extern void *data_0208ac20;

void func_020270e8(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(data_0208ac20, void **, 0x36DC8);
    if (temp_r0 == NULL) {
        return;
    }
    func_020270a8(0, 0, (s16) ((M2C_FIELD(temp_r0, u8 *, 0) - 1) << 8), (s16) ((M2C_FIELD(temp_r0, u8 *, 1) - 1) * 0xC0));
}
