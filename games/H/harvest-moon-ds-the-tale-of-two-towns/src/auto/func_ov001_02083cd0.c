/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();           /* extern */
s32 func_ov001_020f55f8();                          /* extern */
extern u32 data_0205a7b0;
extern s32 data_ov001_02186114;
extern s32 data_ov001_0218611c;

void func_ov001_02083cd0(s32 arg0, s32 arg1, s32 arg2) {
    func_01ffa718(func_ov001_020f55f8(), (u8) ((((u32) data_0205a7b0 >> 4) & 1) + 0x2D),
                  (s16) (data_ov001_0218611c + (arg1 >> 8)), (s16) ((data_ov001_02186114 + (arg2 >> 8)) - arg0));
}
