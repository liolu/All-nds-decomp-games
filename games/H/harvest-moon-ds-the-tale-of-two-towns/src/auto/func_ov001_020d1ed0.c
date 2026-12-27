/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020cadc4();      /* extern */
M2C_UNK func_ov001_020cb0c0(); /* extern */
extern s32 data_ov001_02177b24;

void func_ov001_020d1ed0(s32 arg0) {
    func_ov001_020cadc4(0x1C, 0x1D);
    data_ov001_02177b24 = arg0;
    func_ov001_020cb0c0((u8) arg0, 8, 8, 0x100, 0x10, 0x3DC, 3);
}
