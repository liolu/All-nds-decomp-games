/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
void func_020454a0();
s32 func_02045404();
s32 func_02000d54();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_0210ef38;
extern M2C_UNK data_0210ef60;
extern M2C_UNK func_02045f20;

void func_02045678(void) {
    void *temp_r0;
    u16 var_r4;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r3_2;
    s32 temp_r3;

    temp_r6 = func_0202f368();
    temp_r0 = (void *) func_0206e770();
    var_r4  = M2C_FIELD(temp_r0, u16 *, 2);
    if (M2C_FIELD(temp_r0, u16 *, 4) != 1) {
        if (M2C_FIELD(temp_r6, s32 *, 0x24) & 8) {
            *(s16 *) ((s8 *) &data_0210ef38 + ((M2C_FIELD(temp_r6, s16 *, 0x30) - 1) * 2)) = M2C_FIELD(temp_r6, s16 *, 0x34);
            M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210ef60 + (M2C_FIELD(temp_r6, s16 *, 0x34) * 4))), s16 *, 0xA) =
                (s16) (0x30 - (M2C_FIELD(temp_r6, s16 *, 0x30) - 1));
        }
        if (M2C_FIELD(temp_r6, s32 *, 0x24) & 0x10) {
            func_020454a0();
        }
        if (M2C_FIELD(temp_r6, s32 *, 0x24) & 4) {
            M2C_FIELD(temp_r6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFFFB);
        }
        if (M2C_FIELD(temp_r6, s32 *, 0x24) & 8) {
            M2C_FIELD(temp_r6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFFF7);
        }
        if (M2C_FIELD(temp_r6, s32 *, 0x24) & 0x10) {
            M2C_FIELD(temp_r6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFFEF);
        }
        M2C_FIELD(temp_r6, M2C_UNK **, 0) = &func_02045f20;
        return;
    }
    if (((s32) M2C_FIELD(temp_r6, s16 *, 0x36) >= 0x15) && ((s32) M2C_FIELD(temp_r6, s16 *, 0x36) <= 0x1A)) {
        var_r4 += 0x10;
    }
    if (func_02045404((s32) M2C_FIELD(temp_r0, u16 *, 0), var_r4) != 0) {
        M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210ef60 + (M2C_FIELD(temp_r6, s16 *, 0x36) * 4))), u16 *, 6) =
            (u16) M2C_FIELD(temp_r0, u16 *, 0);
        M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210ef60 + (M2C_FIELD(temp_r6, s16 *, 0x36) * 4))), u16 *, 8) = var_r4;
        return;
    }
    temp_r4 = var_r4 - 0x60;
    temp_r5 = M2C_FIELD(temp_r0, u16 *, 0) - 0x80;
    temp_r3 = *(s16 *) ((s8 *) &data_0207c53c + ((((func_02000d54(temp_r4, temp_r5) >> 4) * 2) + 1) * 2)) * 0x50;
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210ef60 + (M2C_FIELD(temp_r6, s16 *, 0x36) * 4))), s16 *, 6) =
        (s16) ((((s32) temp_r3 / 4096)) + 0x80);
    temp_r3_2 = *(s16 *) ((s8 *) &data_0207c53c + ((func_02000d54(temp_r4, temp_r5) >> 4) * 4)) * 0x3C;
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210ef60 + (M2C_FIELD(temp_r6, s16 *, 0x36) * 4))), s16 *, 8) =
        (s16) ((((s32) temp_r3_2 / 4096)) + 0x60);
}
