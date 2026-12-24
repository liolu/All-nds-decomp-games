/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

M2C_UNK func_020197fc();                            /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f564();            /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK func_0201e9e8;
extern M2C_UNK func_0201ec00;

s32 func_0201ee7c(s32 arg0) {
    s32 var_r7;
    u16 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;

    func_020197fc();
    func_0202ec14(8);
    for (var_r7 = 0; var_r7 < 4; var_r7 += 1) {
        temp_r0_2                         = func_0202f564(&func_0201ec00, 0x20);
        M2C_FIELD(temp_r0_2, s32 *, 0x24) = var_r7;
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
        temp_r0_3                         = func_0206eab8();
        M2C_FIELD(temp_r0_3, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
        M2C_FIELD(temp_r0_2, s32 *, 0x68) = (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 6) >> 0x10);
        temp_r0_4                         = func_0202f564(&func_0201e9e8, 0x20);
        M2C_FIELD(temp_r0_4, s32 *, 0x24) = var_r7;
        M2C_FIELD(temp_r0_4, s32 *, 0x28) = 1;
        temp_r0_5                         = func_0206eab8();
        M2C_FIELD(temp_r0_5, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_5, s32 *, 4) * M2C_FIELD(temp_r0_5, u32 *, 0)) + M2C_FIELD(temp_r0_5, s32 *, 8));
        M2C_FIELD(temp_r0_4, s32 *, 0x68) = (s32) (u16) ((u32) (((u32) M2C_FIELD(temp_r0_5, u32 *, 0) >> 0x10) * 6) >> 0x10);
        temp_r0_6                         = func_0202f564(&func_0201e9e8, 0x20);
        M2C_FIELD(temp_r0_6, s32 *, 0x24) = var_r7;
        M2C_FIELD(temp_r0_6, s32 *, 0x28) = 2;
        temp_r0_7                         = func_0206eab8();
        M2C_FIELD(temp_r0_7, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_7, s32 *, 4) * M2C_FIELD(temp_r0_7, u32 *, 0)) + M2C_FIELD(temp_r0_7, s32 *, 8));
        temp_r0                           = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_7, u32 *, 0) >> 0x10) * 6) >> 0x10);
        M2C_FIELD(temp_r0_6, s32 *, 0x68) = (s32) temp_r0;
    }
    return (s32) temp_r0;
}
