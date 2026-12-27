/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
M2C_UNK func_ov001_02131c34();                      /* extern */
s32 func_ov001_02135fcc();                          /* extern */
extern M2C_UNK data_0205a698;
extern u8 data_0205a7ad;

void func_ov001_020ac9e8(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if (func_ov001_02135fcc() != 1) {
        return;
    }
    if (data_0205a7ad == 2) {
        func_ov001_02131c34();
        func_ov001_021036a8();
    }
    func_ov001_02099840(0x11);
    func_ov001_02101860(0xB);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
}
