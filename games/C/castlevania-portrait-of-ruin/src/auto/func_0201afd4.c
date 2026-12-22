/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_02018b28();                     /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_02293450();                          /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */
extern M2C_UNK data_021349a0;

void func_0201afd4(void *arg0) {
    if (func_02018b00(1) == 0) {
        return;
    }
    if (M2C_FIELD(&data_021349a0, s32 *, 0x210) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1ACC) = 0;
        M2C_FIELD(arg0, s32 *, 0x128)  = 0;
        M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
        M2C_FIELD(arg0, s32 *, 0x12C)  = 0;
        M2C_FIELD(arg0, s32 *, 4)      = 0x23;
        func_0201b9c8(arg0, 0x21);
        return;
    }
    func_ov003_02294300();
    if (func_ov003_02293450() == 1) {
        func_0201b9c8(arg0, 2);
        return;
    }
    func_02018b28(0);
    func_0201b9c8(arg0, 1);
}
