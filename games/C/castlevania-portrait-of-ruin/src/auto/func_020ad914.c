/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_0209e53c();            /* extern */
M2C_UNK func_0209e6c0();    /* extern */
s32 func_020a0158();                /* extern */
M2C_UNK func_020abc30();                         /* extern */
M2C_UNK func_020ad0fc();                            /* extern */
s32 func_020adb28();                                /* extern */
M2C_UNK func_020afaf8();                      /* extern */
M2C_UNK func_020afb18();                         /* extern */
extern s32 data_021cd3b4;
extern void *data_021cd3b8;
extern void *data_021cd3bc;
extern M2C_UNK func_020ab4e8;
extern M2C_UNK func_020ae910;

s32 func_020ad914(s16 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;
    void *temp_r1;

    temp_r0                               = func_0209d85c();
    M2C_FIELD(data_021cd3b8, s16 *, 0x32) = arg0;
    data_021cd3b4                         = (s32) (data_021cd3bc + 0x7D1F) & ~0x1F;
    temp_r5_2                             = M2C_FIELD(data_021cd3bc, s32 *, 0x14E4);
    func_0209e53c(0, data_021cd3bc + 0x1340, 0x69C0);
    func_020abc30(temp_r5_2);
    M2C_FIELD(data_021cd3bc, s32 *, 0x1318) = (s32) (M2C_FIELD(data_021cd3b8, u16 *, 0x500) - 6);
    func_020afb18(M2C_FIELD(data_021cd3b8, u16 *, 0x502));
    func_020afaf8(data_021cd3bc + 0x1538);
    var_r5 = 0;
    do {
        M2C_FIELD((data_021cd3bc + (var_r5 * 4)), s32 *, 0x14E8) = 0;
        temp_r1                                                  = data_021cd3bc + var_r5 + 0x1000;
        var_r5 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x526) = -1;
    } while (var_r5 < 0xF);
    M2C_FIELD(data_021cd3bc, s8 *, 0x1524) = 0;
    func_0209e53c(0, data_021cd3bc + 0x1788, 0x5D40);
    func_0209e6c0(data_021cd3bc + 0x1754, 0, 0x1E);
    M2C_FIELD(data_021cd3b8, s16 *, 0x524)      = 1;
    M2C_FIELD(data_021cd3b8, M2C_UNK **, 0x51C) = &func_020ab4e8;
    M2C_FIELD(data_021cd3b8, M2C_UNK **, 0x508) = &func_020ae910;
    M2C_FIELD(data_021cd3b8, u16 *, 0x34)       = (u16) M2C_FIELD(data_021cd3b8, u16 *, 0x500);
    M2C_FIELD(data_021cd3b8, s16 *, 0x518)      = (s16) ((M2C_FIELD(data_021cd3b8, u16 *, 0x34) + 0x23) & ~0x1F);
    M2C_FIELD(data_021cd3b8, u16 *, 0x36)       = (u16) M2C_FIELD(data_021cd3b8, u16 *, 0x502);
    M2C_FIELD(data_021cd3b8, s16 *, 0x51A) =
        (s16) (((((M2C_FIELD(data_021cd3b8, u16 *, 0x36) + 0xE) * 0xF) + 0x29) & ~0x1F) * 2);
    func_020ad0fc();
    temp_r5 = func_020adb28();
    func_0209d870(temp_r0);
    M2C_FIELD(data_021cd3bc, s32 *, 0x74C8) = func_020a0158(0xF, 1);
    return temp_r5;
}
