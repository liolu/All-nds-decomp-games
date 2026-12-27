/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200fff8();                                /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
s32 func_ov001_021373ac();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c420;

void func_ov001_020ae650(void) {
    if (data_0205a7ad == 1) {
        if (func_0200fff8() != 0x16) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x48)();
        return;
    }
    if (func_ov001_021373ac() != 1) {
        return;
    }
    func_ov001_02137388(5);
    M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x44)();
}
