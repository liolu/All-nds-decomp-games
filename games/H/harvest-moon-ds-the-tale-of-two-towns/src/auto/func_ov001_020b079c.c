/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
s32 func_0200b968();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020afe58();                      /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
M2C_UNK func_ov001_02131c34();                      /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern M2C_UNK data_0205a698;
extern u8 data_0205a7ad;
extern void *data_ov001_0217171c;

void func_ov001_020b079c(void) {
    if ((func_0200b968() > -0x10) && (M2C_FIELD(data_ov001_0217171c, s32 *, 0x3AC) == 0)) {
        func_ov001_020afe58();
    }
    if (func_0200b8f8() == 0) {
        return;
    }
    if (data_0205a7ad == 2) {
        func_ov001_02137388(0);
        func_ov001_02131c34();
        func_ov001_021036a8();
    }
    func_ov001_02099840(0xA);
    func_ov001_02101860(0xB);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
}
