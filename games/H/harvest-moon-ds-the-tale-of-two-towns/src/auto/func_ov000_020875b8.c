/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201dcc0();       /* extern */
M2C_UNK func_0201dd24();       /* extern */
M2C_UNK func_020281e0();                /* extern */
extern s32 data_ov000_0208ed88;

void func_ov000_020875b8(void) {
    func_020281e0(data_ov000_0208ed88, 0x800);
    func_0201dcc0(data_ov000_0208ed88, 0, 0x400);
    func_0201dd24(data_ov000_0208ed88 + 0x400, 0, 0x400);
}
