/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_020101a8();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb90(); /* extern */
s32 func_ov001_02101870();                          /* extern */
void *func_ov001_0213256c();                        /* extern */
extern u8 data_0205a7ad;
extern void *data_ov001_021716e0;

void func_ov001_020abc24(void) {
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x130) = 1;
    if (func_ov001_02101870() == 0x75) {
        func_0200b514(6, 2);
        func_ov001_02099840(0xB);
        return;
    }
    func_ov001_02099840(7);
    M2C_FIELD(data_ov001_021716e0, s32 *, 0x20) = 0;
    if (data_0205a7ad == 1) {
        func_020101a8();
        func_ov001_0209bb90(3, 0, 0x18, data_ov001_021716e0);
        return;
    }
    func_ov001_0209bb90(3, 0, 0x44, data_ov001_021716e0);
}
