#include "m2c.h"

void *func_020035cc();                  /* extern */
M2C_UNK func_02060f34(); /* extern */
M2C_UNK func_0207a8b0();                            /* extern */
extern M2C_UNK data_020e3374;
extern s32 data_020ec15c;
extern s32 data_020ec334;
extern M2C_UNK data_020f35a4;
extern M2C_UNK data_020f35ac;
extern void *data_020f35b0;
extern M2C_UNK data_020f35c4;
extern M2C_UNK func_020a01bc;

s32 func_020a00fc(void) {
    void *temp_r0;

    if (data_020ec15c == 0) {
        func_0207a8b0();
    }
    if (!(M2C_FIELD(&data_020f35a4, s32 *, 0) & 1)) {
        M2C_FIELD(&data_020f35a4, void ***, 8) = &data_020f35b0;
        temp_r0                                = func_020035cc(data_020ec334, 0x44);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020e3374;
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
            M2C_FIELD(temp_r0, s8 *, 8)       = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x40)   = 0;
        }
        *M2C_FIELD(&data_020f35a4, void ***, 8) = temp_r0;
        func_02060f34(&data_020f35ac, &func_020a01bc, &data_020f35c4);
        M2C_FIELD(&data_020f35a4, s32 *, 0) = (s32) (M2C_FIELD(&data_020f35a4, s32 *, 0) | 1);
    }
    return M2C_FIELD(&data_020f35a4, s32 *, 0xC);
}
