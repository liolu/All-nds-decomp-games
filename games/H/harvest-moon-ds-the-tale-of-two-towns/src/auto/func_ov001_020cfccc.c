/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020cb140(); /* extern */
s32 func_ov001_0212fde0();                       /* extern */

void func_ov001_020cfccc(void) {
    if (func_ov001_0212fde0(0x128) == 0) {
        func_ov001_020cb140(0xE, 0x1B0, 0x120);
        func_ov001_020cb140(0xE, 0x1D0, 0x120);
        func_ov001_020cb140(0x13, 0x1B0, 0x130);
        func_ov001_020cb140(0x13, 0x1D0, 0x130);
    }
    if (func_ov001_0212fde0(0x129) == 0) {
        func_ov001_020cb140(0x10, 0x1E9, 0xC2);
    }
    if (func_ov001_0212fde0(0x12A) != 0) {
        return;
    }
    func_ov001_020cb140(0x10, 0x1E8, 0x1B6);
    func_ov001_020cb140(0xE, 0x270, 0x120);
    func_ov001_020cb140(0xE, 0x290, 0x120);
    func_ov001_020cb140(0x13, 0x270, 0x130);
    func_ov001_020cb140(0x13, 0x290, 0x130);
}
