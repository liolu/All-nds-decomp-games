/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a594();                 /* extern */
M2C_UNK func_0208a620();          /* extern */
s32 func_0208a6dc();                          /* extern */
extern s32 data_021c5360;
extern M2C_UNK data_021c5364;

void func_0208a650(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_0208a620(arg0 + 0xC, 4);
    if (data_021c5360 == 0) {
        func_0208a620(&data_021c5364, 4);
        data_021c5360 = 1;
    }
    func_0208a594(func_0208a6dc(arg0), arg0);
}
