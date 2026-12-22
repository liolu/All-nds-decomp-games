/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02012ae0();                      /* extern */
void *func_02012b10();   /* extern */
s8 func_0201c0cc();                                 /* extern */
s32 func_0201c1b8(); /* extern */
extern M2C_UNK data_02079f5c;
extern s32 data_0211539c;
extern M2C_UNK data_ov004_022c5c08;
extern M2C_UNK func_0203f358;
extern M2C_UNK func_0203f3e4;

void func_0203f410(void) {
    void *temp_r0;

    temp_r0 = func_02012b10(0x81, 0xEF, &func_0203f3e4);
    if (temp_r0 == NULL) {
        return;
    }
    if (func_0201c1b8(temp_r0, data_0211539c, &data_02079f5c, &data_ov004_022c5c08, 1) == 0) {
        func_02012ae0(temp_r0);
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0203f358;
    M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0x80000;
    M2C_FIELD(temp_r0, s32 *, 0x30)   = 0x60000;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = 0x6B80;
    M2C_FIELD(temp_r0, s8 *, 0x80)    = func_0201c0cc();
}
