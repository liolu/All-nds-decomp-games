/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020a4ea4();               /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
void *func_ov001_021315a4();                        /* extern */
extern u16 data_0205a7b8;
extern s32 data_0205a7f0;
extern M2C_UNK data_ov001_02171620;

void func_ov001_020a3d58(void) {
    func_ov001_020a4ea4(2);
    if (func_0200b8f8() == 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x7A8) != 0) {
        *(s32 *) 0x04001000 &= ~0xE000;
    }
    if ((data_0205a7b8 == 0) && (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) != 2)) {
        return;
    }
    func_ov001_02130b54(0x65);
    func_ov001_02099840(0x12);
    func_0200b514(6, 2);
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x7A8) != 0) {
        func_ov001_02130b54(0xDD);
    }
    data_0205a7f0 = 0;
}
