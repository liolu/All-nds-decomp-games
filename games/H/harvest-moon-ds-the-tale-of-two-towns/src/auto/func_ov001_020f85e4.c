/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
M2C_UNK func_ov001_020b5e64();                      /* extern */
M2C_UNK func_ov001_020f6178();                   /* extern */
M2C_UNK func_ov001_020f62d8();                      /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0211cb8c();                      /* extern */
M2C_UNK func_ov001_0211cc58();                      /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
extern M2C_UNK data_02052698;
extern M2C_UNK data_ov001_0216250c;

void func_ov001_020f85e4(u16 arg0) {
    func_ov001_0212fd9c(0xDAB);
    func_ov001_020b5e64();
    if ((M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) == -1) && (M2C_FIELD(&data_02052698, u16 *, 0x5C) != 0x62)) {
        func_ov001_020f6178(arg0);
        func_ov001_020f62d8();
    }
    func_ov001_0212fdbc(0xDAB);
    if (M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) == -1) {
        return;
    }
    func_ov001_0211cc58();
    func_ov001_020f6178((u16) M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC));
    if (((s32) M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) >= 0xC8) &&
        ((s32) M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) < 0x12C)) {
        func_0200bc84(0x19, 0);
    }
    func_ov001_0211cb8c();
    M2C_FIELD(&data_ov001_0216250c, s32 *, 0xC) = -1;
    func_ov001_02101860(0x19);
}
