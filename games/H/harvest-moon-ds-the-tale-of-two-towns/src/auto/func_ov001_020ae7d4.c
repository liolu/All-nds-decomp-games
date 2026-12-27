/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0213300c();                      /* extern */
M2C_UNK func_ov001_02133060();                      /* extern */
M2C_UNK func_ov001_02137388();               /* extern */
extern s8 data_0204fc44;
extern s8 data_0204fc4c;
extern u8 data_0205a7ad;

void func_ov001_020ae7d4(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    data_0204fc4c = 0;
    data_0204fc44 = 0;
    func_ov001_0213300c();
    func_ov001_02133060();
    if (data_0205a7ad == 2) {
        func_ov001_02137388(6);
    }
    func_ov001_02101860(5);
    func_ov001_02099840(0xC);
}
