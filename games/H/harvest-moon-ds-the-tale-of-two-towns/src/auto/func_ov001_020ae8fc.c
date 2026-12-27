/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_02097e08();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_0209a0e8();          /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_020a0e50();               /* extern */
M2C_UNK func_ov001_020aee90();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
extern M2C_UNK data_ov001_0216e5e0;
extern void *data_ov001_02171718;

void func_ov001_020ae8fc(void) {
    func_ov001_02097e08();
    func_0200afcc(4, 1);
    func_ov001_02099840(0);
    func_ov001_020a0e50(0);
    func_ov001_0209bb18(3, 1);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x27);
    func_ov001_0209a1b0(0, (M2C_UNK *) ((s8 *) &data_ov001_0216e5e0 + (func_ov001_0209a0e8(0, 9) * 2)), 0x20, 0xF);
    func_ov001_020aee90();
    M2C_FIELD(data_ov001_02171718, s32 *, 0x88) = 1;
    *(s32 *) 0x04001000                         = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
}
