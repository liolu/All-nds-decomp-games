/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020124d4();                              /* extern */
void *func_0206499c();              /* extern */
s32 func_02065ad0();              /* extern */
extern M2C_UNK data_0214112c;
extern s32 data_02141fec;

void *func_02064ed8(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_020124d4();
    if (func_02065ad0(M2C_FIELD(temp_r0_2, u8 *, 8), data_02141fec, &data_0214112c) != 1) {
        return NULL;
    }
    temp_r0                         = func_0206499c(M2C_FIELD(temp_r0_2, u8 *, 8), M2C_FIELD(temp_r0_2, u8 *, 9),
                                                    M2C_FIELD(temp_r0_2, s16 *, 4) << 0x10, M2C_FIELD(temp_r0_2, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
    return temp_r0;
}
