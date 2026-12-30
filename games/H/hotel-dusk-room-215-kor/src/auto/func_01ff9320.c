#include "m2c.h"

M2C_UNK func_0209bb78();         /* extern */
extern M2C_UNK data_01ffa2b0;
extern M2C_UNK data_01ffa2e4;
extern M2C_UNK data_01ffa304;

s32 func_01ff9320(void *arg0, void *arg1, u32 arg2) {
    void *temp_r1;

    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        func_0209bb78(&data_01ffa2b0);
        return 0;
    }
    func_0209bb78(&data_01ffa2e4);
    func_0209bb78(&data_01ffa304, arg2, arg2 >> 0xA);
    M2C_FIELD(arg0, void **, 0)       = arg1;
    M2C_FIELD(arg0, u32 *, 4)         = arg2;
    temp_r1                           = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r1, u32 *, 0)      = arg2;
    M2C_FIELD(temp_r1, s32 *, 4)      = 0xCD;
    M2C_FIELD(temp_r1, s16 *, 0x14)   = 0;
    M2C_FIELD(temp_r1, s32 *, 0x18)   = 0;
    M2C_FIELD(temp_r1, s8 *, 0x1C)    = 0;
    M2C_FIELD(temp_r1, void **, 0x10) = temp_r1;
    M2C_FIELD(temp_r1, void **, 0xC)  = temp_r1;
    return 1;
}
