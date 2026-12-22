#include "m2c.h"

s32 func_0203761c();                                /* extern */
s32 func_0203b09c();                                /* extern */
M2C_UNK func_0203b158();                    /* extern */
M2C_UNK func_0203b3c4();                            /* extern */
s32 func_0203bcf8();                                /* extern */
M2C_UNK func_02058c14();                            /* extern */
s32 func_02058c84();                                /* extern */
M2C_UNK func_02058ca4();                            /* extern */
extern M2C_UNK data_0213d38c;

void func_0203aabc(void) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r2;

    if (M2C_FIELD(&data_0213d38c, void **, 8) == NULL) {
        return;
    }
    if (func_0203761c() != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x18) == 0) {
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 **, 4);
        if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
            func_0203b09c();
            return;
        }
        return;
    }
    if ((func_0203bcf8() != 0) || (func_02058c84() != 0)) {
        M2C_FIELD(&data_0213d38c, s32 *, 0)   = 1;
        M2C_FIELD(&data_0213d38c, s32 *, 0xC) = 0;
        func_02058ca4();
        M2C_FIELD(&data_0213d38c, s32 *, 0) = 0;
        if (M2C_FIELD(&data_0213d38c, s32 *, 0xC) == 1) {
            M2C_FIELD(&data_0213d38c, s32 *, 0xC) = 0;
            func_02058c14();
        }
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 **, 4);
    if ((temp_r0_2 != NULL) && (*temp_r0_2 != 0)) {
        if (func_0203b09c() != 0) {
            return;
        }
        if (M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0) == 0) {
            return;
        }
        temp_r0_3 = M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x18);
        if ((temp_r0_3 != 0) && (temp_r2 = M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1E), (temp_r2 != 3))) {
            if ((u32) M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u32 *, 8) > 7U) {
                if ((u32) temp_r2 <= 1U) {
                    func_0203b158(temp_r0_3, M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x14));
                }
                if ((s32) M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1C) >=
                    (s32) M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x14)) {
                    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1E) = 3U;
                    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1F) =
                        (u8) (M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1F) + 1);
                }
            }
        }
        goto block_31;
    }
block_31:
    if ((u32) M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1F) < 2U) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1F) = 0U;
    func_0203b3c4();
}
