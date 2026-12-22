/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0200514c();                   /* extern */
M2C_UNK func_0200519c();                   /* extern */
M2C_UNK func_0202fafc();                      /* extern */
M2C_UNK func_020320a8();                      /* extern */
extern M2C_UNK data_021053e0;
extern M2C_UNK data_02106e58;

void func_02032010(void *arg0) {
    func_0200514c(&data_02106e58);
    if (M2C_FIELD(&data_021053e0, s32 *, 4) != 0) {
        func_0200514c(M2C_FIELD(&data_021053e0, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_0202fafc(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_020320a8(arg0);
    func_0200519c(&data_02106e58);
    if (M2C_FIELD(&data_021053e0, s32 *, 4) == 0) {
        return;
    }
    func_0200519c(M2C_FIELD(&data_021053e0, s32 *, 4) + 0x10C8);
}
