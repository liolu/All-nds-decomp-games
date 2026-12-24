/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov007_0224146c;
extern M2C_UNK data_ov007_022414a0;

void *func_02085f6c(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2B90);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov007_0224146c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov007_022414a0;
        func_02084ab0(temp_r0 + 0x25B4);
        func_02084ab0(temp_r0 + 0x2898);
        M2C_FIELD(temp_r0, s8 *, 0x2B8C)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257D)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x257E)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B7C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B80) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B84) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2B88) = 0;
    }
    return temp_r0;
}
