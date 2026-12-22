/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020217c8(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d89c;
extern M2C_UNK data_ov007_022bd658;
extern M2C_UNK data_ov007_022c92f8;
extern M2C_UNK func_020708a0;

void func_02070828(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d89c, &data_ov007_022c92f8, &data_ov007_022bd658) == 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_020708a0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x6B80;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0xB;
    M2C_FIELD(arg0, s8 *, 0x21)    = 0x18;
    M2C_FIELD(arg0, u8 *, 0xC)     = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 1);
}
