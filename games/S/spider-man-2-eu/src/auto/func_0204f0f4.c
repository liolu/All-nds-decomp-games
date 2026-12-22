/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204efd4();                            /* extern */
extern s32 data_02163218;
extern s32 data_0216321c;
extern s32 data_02163220;
extern s32 data_02163224;
extern s32 data_02163228;
extern s32 data_0216322c;
extern s32 data_02163230;

void func_0204f0f4(s32 arg0, s32 arg1, void *arg2) {
    data_02163220 = arg0;
    data_02163224 = arg1;
    data_02163230 = M2C_FIELD(arg2, s32 *, 0);
    data_02163218 = M2C_FIELD(arg2, s32 *, 4);
    data_0216321c = M2C_FIELD(arg2, s32 *, 8);
    data_0216322c = M2C_FIELD(arg2, s32 *, 0xC);
    data_02163228 = M2C_FIELD(arg2, s32 *, 0xC) + 0x200;
    func_0204efd4();
    M2C_FIELD(arg2, s32 *, 0) = (s32) data_02163230;
    M2C_FIELD(arg2, s32 *, 4) = (s32) data_02163218;
    M2C_FIELD(arg2, s32 *, 8) = (s32) data_0216321c;
}
