/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa30c();             /* extern */
M2C_UNK func_0201e734();                            /* extern */
M2C_UNK func_0201e768();       /* extern */
M2C_UNK func_0201e7d8();                            /* extern */
M2C_UNK func_02029964();                            /* extern */
extern s32 (*data_0203b914)(u16, M2C_UNK, M2C_UNK);
extern M2C_UNK data_ov001_0219e1f4;

void func_01ffa3f0(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u16 arg4) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg2 + 4);
    M2C_FIELD(arg0, u16 *, 0x1C) = arg4;
    func_0201e734();
    func_0201e768(arg3, M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC), 0x200);
    func_0201e7d8();
    temp_r0                                     = data_0203b914(arg4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0)                   = temp_r0;
    M2C_FIELD(arg0, u32 *, 0x20)                = (u32) ((u32) (temp_r0 << 0x10) >> 0xD);
    M2C_FIELD(arg0, s32 *, 0x24)                = (s32) M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC);
    M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC) = (s32) (M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC) + 0x200);
    if ((u32) M2C_FIELD(&data_ov001_0219e1f4, u32 *, 0x10) >= 0x80000U) {
        func_02029964();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x10000000);
    func_01ffa30c(arg0, arg1);
}
