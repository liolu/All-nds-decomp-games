#include "m2c.h"

M2C_UNK func_0203bb58();
u32 GX_GetSizeOfOBJ();
u32 GX_GetSizeOfSubOBJ();
M2C_UNK GX_LoadOBJPltt(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK GXS_LoadOBJPltt(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK OS_Terminate();
extern M2C_UNK data_020640f4;
extern s32 data_020b84bc;
extern M2C_UNK data_020b87e6;
extern M2C_UNK data_020b87e8;

void func_0203b958(s32 arg0) {
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    var_r4 = 0x10;
    if (data_020b84bc == 0) {
        temp_r0 = GX_GetSizeOfOBJ();
        if (temp_r0 <= 0x8000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x20;
        } else if (temp_r0 <= 0x10000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x40;
            var_r4                                                       = 0x100010;
        } else if (temp_r0 <= 0x20000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x80;
            var_r4                                                       = 0x200010;
        } else if (temp_r0 <= 0x40000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x100;
            var_r4                                                       = 0x300010;
        } else {
            OS_Terminate();
        }
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | var_r4;
        if (arg0 != 0) {
            GX_LoadOBJPltt(&data_020640f4, 0x1E0, 0x20);
        }
    } else {
        temp_r0_2 = GX_GetSizeOfSubOBJ();
        if (temp_r0_2 <= 0x8000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x20;
        } else if (temp_r0_2 <= 0x10000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x40;
            var_r4                                                       = 0x100010;
        } else if (temp_r0_2 <= 0x20000U) {
            *((s16 *) ((s8 *) &data_020b87e6 + (data_020b84bc * 0x32C))) = 0x80;
            var_r4                                                       = 0x200010;
        } else {
            OS_Terminate();
        }
        *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & 0xFFCFFFEF) | var_r4;
        if (arg0 != 0) {
            GXS_LoadOBJPltt(&data_020640f4, 0x1E0, 0x20);
        }
    }
    *((M2C_UNK *) ((s8 *) &data_020b87e8 + (data_020b84bc * 0x32C))) = arg0;
    func_0203bb58();
}
