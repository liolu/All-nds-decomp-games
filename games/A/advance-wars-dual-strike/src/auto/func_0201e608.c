/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
extern M2C_UNK data_02175460;
extern void *data_022c6374;

void func_0201e608(void) {
    void *temp_r0;

    temp_r0 = func_02023d00(&data_02175460);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(data_022c6374, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
    M2C_FIELD(data_022c6374, u8 *, 2)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x51);
    M2C_FIELD(data_022c6374, s8 *, 0)  = (s8) M2C_FIELD(temp_r0, s16 *, 0x58);
    M2C_FIELD(data_022c6374, s8 *, 1)  = (s8) M2C_FIELD(temp_r0, s16 *, 0x5A);
    M2C_FIELD(data_022c6374, s8 *, 3)  = (s8) M2C_FIELD(temp_r0, s8 *, 0x5C);
    M2C_FIELD(data_022c6374, u8 *, 4)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x52);
    data_022c6374 += 0xC;
}
