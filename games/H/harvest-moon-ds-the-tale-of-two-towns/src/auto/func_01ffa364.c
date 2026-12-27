/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa30c();             /* extern */
M2C_UNK func_0201e734();                            /* extern */
M2C_UNK func_0201e768();       /* extern */
M2C_UNK func_0201e7d8();                            /* extern */
M2C_UNK func_02029964();                            /* extern */
extern M2C_UNK data_ov001_0219e1f4;

void func_01ffa364(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg2 + 4);
    M2C_FIELD(arg0, u16 *, 0x1C) = arg4;
    func_0201e734();
    func_0201e768(arg3, M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC), 0xA0);
    func_0201e7d8();
    M2C_FIELD(arg0, s32 *, 0)                   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)                = 0;
    M2C_FIELD(arg0, s32 *, 0x24)                = (s32) M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC);
    M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC) = (s32) (M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC) + 0xA0);
    if ((u32) M2C_FIELD(&data_ov001_0219e1f4, u32 *, 0x10) >= 0x80000U) {
        func_02029964();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~0x10000000);
    func_01ffa30c(arg0, arg1);
}
