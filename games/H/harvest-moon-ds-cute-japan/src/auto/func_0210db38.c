/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7148();             /* extern */
extern M2C_UNK data_02197b34;
extern M2C_UNK data_02197b58;
extern M2C_UNK data_02197b7c;

void *func_0210db38(void *arg0, s32 arg1) {
    void *temp_r6;

    func_020f7148(arg0, 0x35);
    temp_r6                        = arg0 + 0xAC;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197b58;
    func_020f7148(temp_r6, 0x36);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_02197b7c;
    M2C_FIELD(temp_r6, s32 *, 0xB0)   = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB4)    = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB5)    = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB6)    = 1;
    M2C_FIELD(temp_r6, s8 *, 0xB7)    = 0;
    M2C_FIELD(temp_r6, s32 *, 0xB8)   = 0;
    func_020f7148(arg0 + 0x188, 0x37);
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_02197b34;
    M2C_FIELD(arg0, s32 *, 0x22C)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x70)       = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x11C)      = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x1F8)      = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x234)      = -1;
    return arg0;
}
