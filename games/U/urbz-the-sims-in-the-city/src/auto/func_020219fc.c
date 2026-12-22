/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02012460();                        /* extern */
M2C_UNK func_020906e0();                         /* extern */
M2C_UNK func_0209071c();                         /* extern */
extern M2C_UNK data_02141c2c;
extern M2C_UNK data_02141d70;

void func_020219fc(void *arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02012460(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 8);
    if (temp_r0_2 == 7) {
        func_0209071c(M2C_FIELD(temp_r0, u16 *, 0xA));
    } else if (temp_r0_2 == 6) {
        func_020906e0(M2C_FIELD(temp_r0, u16 *, 0xA));
    }
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02141c2c + (M2C_FIELD(&data_02141d70, u16 *, 4) * 0x10))), void **, 0x54) = temp_r0;
}
