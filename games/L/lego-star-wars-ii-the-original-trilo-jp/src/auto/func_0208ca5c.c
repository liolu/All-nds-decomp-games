/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02062e5c();                   /* extern */
M2C_UNK func_02067808();          /* extern */
M2C_UNK func_0207edc8();                         /* extern */
M2C_UNK func_0208a764();                      /* extern */
M2C_UNK func_0208cb30();                            /* extern */
M2C_UNK func_02090980();                   /* extern */
M2C_UNK func_020b9e4c();                   /* extern */
extern M2C_UNK data_02102db8;
extern M2C_UNK data_021048ec;
extern s32 data_02105278;
extern M2C_UNK data_02107278;
extern M2C_UNK data_02109840;
extern M2C_UNK data_0210e070;
extern M2C_UNK data_027e0864;

void func_0208ca5c(void *arg0) {
    data_02105278 &= ~2;
    func_0207edc8(M2C_FIELD(&data_02107278, s32 *, 0xAE4));
    func_0208cb30();
    if (M2C_FIELD(M2C_FIELD(&data_02107278, void **, 0xADC), s32 *, 8) != 0) {
        M2C_FIELD(M2C_FIELD(&data_02107278, void **, 0xADC), s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0x10) {
        func_0208a764(arg0 + 0x2C);
    }
    func_02090980(&data_02109840);
    func_02062e5c(&data_021048ec);
    func_020b9e4c(&data_0210e070);
    if (M2C_FIELD(&data_02102db8, s32 *, 0x48) == 4) {
        return;
    }
    func_02067808(&data_027e0864, 0xC9);
}
