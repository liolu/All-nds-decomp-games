/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_0209c698();                            /* extern */
extern M2C_UNK data_0215a47c;
extern M2C_UNK data_0215a4b0;

void *func_02085ebc(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x1361C);
    if (temp_r0 != NULL) {
        func_0209c698();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0215a47c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_0215a4b0;
        M2C_FIELD(temp_r0, s8 *, 0x13617)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135A4)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135A5)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135A6)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135A7)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13605)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135A8)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135C2)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135C3)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135C4)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x135C5)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x135C8)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x135CC)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13606)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13607)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13608)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13616)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x13600)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x13604)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1360C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x13610)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x13614)   = 0;
    }
    return temp_r0;
}
