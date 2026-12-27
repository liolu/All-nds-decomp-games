/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ad6c();     /* extern */
s32 func_ov001_02118f08();                          /* extern */
s32 func_ov001_02119580();                          /* extern */
extern M2C_UNK data_0203d280;

void func_ov001_021195c0(void) {
    if (func_ov001_02119580() == 0) {
        if (func_ov001_02118f08() != 1) {
            return;
        }
        func_0200ad6c(&data_0203d280, 0x050005A0, 0x20);
        return;
    }
    func_0200ad6c(&data_0203d280, 0x050005A0, 0x20);
}
