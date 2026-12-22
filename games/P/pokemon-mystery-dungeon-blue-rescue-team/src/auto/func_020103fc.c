/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006140();                /* extern */
M2C_UNK func_0200c050();       /* extern */
extern s32 data_020df6fc;

void func_020103fc(M2C_UNK arg0) {
    func_0200c050(arg0, data_020df6fc + 4, 0x11);
    func_0200c050(arg0, data_020df6fc + 8, 0x11);
    func_0200c050(arg0, data_020df6fc + 0xC, 0x11);
    func_0200c050(arg0, data_020df6fc, 0x20);
    func_0200c050(arg0, data_020df6fc + 0x12, 0xE);
    func_0200c050(arg0, data_020df6fc + 0x14, 0xE);
    func_0200c050(arg0, data_020df6fc + 0x16, 9);
    func_0200c050(arg0, data_020df6fc + 0xBC, 0x11);
    func_0200c050(arg0, data_020df6fc + 0x18, 0x1C0);
    func_0200c050(arg0, data_020df6fc + 0x50, 0x1C0);
    func_0200c050(arg0, data_020df6fc + 0x88, 0x1A0);
    func_02006140(arg0, data_020df6fc + 0x10);
}
