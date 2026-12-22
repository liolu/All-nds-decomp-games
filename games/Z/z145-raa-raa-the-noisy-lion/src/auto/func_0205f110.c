/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a284(); /* extern */
M2C_UNK func_0202a490(); /* extern */
M2C_UNK func_0202aaa8(); /* extern */
s32 func_0202b98c();                        /* extern */
extern M2C_UNK data_02077124;
extern M2C_UNK data_02077128;
extern M2C_UNK data_0207712c;
extern s32 data_0207f910;
extern s32 data_0207f924;
extern s32 data_0207f938;
extern s32 data_0207f968;

void func_0205f110(void *arg0) {
    func_0202a284(0, 0, 2, 0x100, 0xC0, M2C_FIELD(arg0, s32 *, 0x80), 0, 0, 0x100, 0xC0, &data_0207712c, 0x1F);
    func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0xBC), (s16) M2C_FIELD(arg0, s32 *, 0xC0), 0xF, 0x40, 0x80,
                  func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f910), 0x1F);
    func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0xB4), (s16) M2C_FIELD(arg0, s32 *, 0xB8), 0x14, 0x20, 0x20,
                  func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f924), 0x1F);
    if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
        func_0202aaa8(0, 0, 0x16, 0x100, 0xC0, &data_02077128, 0x10);
        func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0xD4), (s16) M2C_FIELD(arg0, s32 *, 0xD8), 0x18, 0x20, 0x20,
                      func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f938), 0x1F);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        return;
    }
    func_0202aaa8(0, 0, 0x16, 0x100, 0xC0, &data_02077124, 0x10);
    func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0xB4), (s16) M2C_FIELD(arg0, s32 *, 0xB8), 0x18, 0x20, 0x20,
                  func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f968), 0x1F);
}
