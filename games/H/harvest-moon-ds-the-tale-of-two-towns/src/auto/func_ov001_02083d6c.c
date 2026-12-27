/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();           /* extern */
s32 func_ov001_020f55f8();                          /* extern */
extern u32 data_0205a7b0;
extern M2C_UNK data_ov001_0216cf54;
extern s32 data_ov001_02186114;
extern s32 data_ov001_0218611c;

void func_ov001_02083d6c(s32 arg0) {
    func_01ffa718(func_ov001_020f55f8(), (u8) ((((u32) data_0205a7b0 >> 4) & 1) + 0x2D),
                  (s16) (data_ov001_0218611c + ((s32) M2C_FIELD(&data_ov001_0216cf54, s32 *, 4) >> 8)),
                  (s16) ((data_ov001_02186114 + ((s32) M2C_FIELD(&data_ov001_0216cf54, s32 *, 8) >> 8)) - arg0));
}
