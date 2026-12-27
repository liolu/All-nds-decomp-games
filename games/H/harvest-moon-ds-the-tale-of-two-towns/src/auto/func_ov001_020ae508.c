/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ffc8();                     /* extern */
s32 func_0200fff8();                                /* extern */
s32 func_02010ff0();                                /* extern */
M2C_UNK func_02013680();                            /* extern */
M2C_UNK func_02013780();                            /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
s32 func_ov001_021373ac();                          /* extern */
M2C_UNK func_ov001_021382b0();               /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c420;

void func_ov001_020ae508(void) {
    if (data_0205a7ad == 1) {
        if (func_0200fff8() != 0x12) {
            return;
        }
        func_02013680();
        func_02013780();
        func_0200ffc8(0x14);
        M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x3C)();
        return;
    }
    if (func_02010ff0() != 0) {
        func_ov001_021382b0(0xB);
    }
    if (func_ov001_021373ac() != 1) {
        return;
    }
    func_02013680();
    func_02013780();
    func_ov001_02137388(3);
    M2C_FIELD(&data_ov001_0215c420, M2C_UNK(**)(), 0x3C)();
}
