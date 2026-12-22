/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02000eb0();             /* extern */
M2C_UNK func_02000f34();             /* extern */
s32 func_020013a8();                  /* extern */
M2C_UNK func_0205d3d8();                      /* extern */
M2C_UNK func_02097b58();                         /* extern */

void func_0201e7f8(void *arg0, void *arg1) {
    func_0205d3d8();
    func_0205d3d8(arg1);
    if (M2C_FIELD(arg1, u16 *, 8) != 0) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x104) != 0x10) {
        return;
    }
    if (func_020013a8(arg0, arg1) == 0) {
        return;
    }
    func_02000eb0(arg0, 4);
    func_02000e54(arg0, 5);
    func_02000f34(arg1, 0x89);
    func_02000e20(arg1, 0x2E);
    func_02000e54(arg1, 0x2F);
    func_02097b58(0x13F);
    func_02097b58(0x31);
}
