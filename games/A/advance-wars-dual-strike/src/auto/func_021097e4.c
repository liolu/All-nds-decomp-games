/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02107ba4();          /* extern */
extern s32 data_022d6f54;
extern M2C_UNK data_022d6f58;
extern M2C_UNK func_021091f4;
extern M2C_UNK func_0210926c;

void func_021097e4(void *arg0) {
    if (data_022d6f54 == 0) {
        func_02107ba4(&data_022d6f58, 0);
        data_022d6f54 = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0210926c;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_021091f4;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
