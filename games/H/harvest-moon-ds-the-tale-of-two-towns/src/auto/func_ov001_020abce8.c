/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200bc74();                                /* extern */
M2C_UNK func_ov001_0209827c();      /* extern */
M2C_UNK func_ov001_0209bb90(); /* extern */
void *func_ov001_0213256c();                        /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern u8 data_0205a7ad;
extern s32 data_ov001_021716e0;

void func_ov001_020abce8(void) {
    if (func_0200bc74() == 0) {
        func_ov001_0209bb90(7, 1, 0x4F, data_ov001_021716e0);
        if (data_0205a7ad == 2) {
            func_ov001_02137388(0);
        }
        func_ov001_0209827c(0, 9);
    }
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x12C) = 0;
}
