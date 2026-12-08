/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0203c048(void *);                      /* extern */
void *func_020742ec(M2C_UNK);                       /* extern */
M2C_UNK func_020937a4(void *);                      /* extern */
extern void *data_020fc280;

void *func_ov000_02113aa8(void) {
    void *temp_r0;

    if (data_020fc280 == NULL) {
        temp_r0 = func_020742ec(0x20);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            func_020937a4(temp_r0 + 8);
            func_0203c048(temp_r0 + 0x14);
        }
        data_020fc280 = temp_r0;
    }
    return data_020fc280;
}
