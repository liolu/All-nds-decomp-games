/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020333c4();  /* extern */
extern void *data_020ca580;

void func_02033400(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(data_020ca580, void **, 0x1C1E8);
    if (temp_r0 == NULL) {
        return;
    }
    func_020333c4(0, 0, (s16) ((M2C_FIELD(temp_r0, u8 *, 0) - 1) << 8), (s16) ((M2C_FIELD(temp_r0, u8 *, 1) - 1) * 0xC0));
}
