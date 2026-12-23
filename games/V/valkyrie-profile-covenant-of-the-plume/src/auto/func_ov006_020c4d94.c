#include "m2c.h"

M2C_UNK func_ov006_020c3ec0(); /* extern */
M2C_UNK func_ov006_020c4688(); /* extern */
M2C_UNK func_ov006_020c5d64();            /* extern */
extern M2C_UNK data_020a1c3c;

void func_ov006_020c4d94(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x3E0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3DC) = 0;
    temp_r0                       = arg1 - 1;
    M2C_FIELD(arg0, s8 *, 0x430)  = (s8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0x1E) >> 0x1F);
    M2C_FIELD(arg0, s8 *, 0x431)  = (s8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0x1D) >> 0x1F);
    M2C_FIELD(arg0, u8 *, 0x432)  = (u8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0x19) >> 0x1C);
    M2C_FIELD(arg0, u8 *, 0x433)  = (u8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0x18) >> 0x1F);
    M2C_FIELD(arg0, u8 *, 0x434)  = (u8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0x15) >> 0x1D);
    M2C_FIELD(arg0, s8 *, 0x435)  = (s8) ((u32) (*((M2C_UNK *) ((s8 *) &data_020a1c3c + (temp_r0 * 4))) << 0xE) >> 0x19);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x37C), s8 *, 0xBF) != 0) {
        M2C_FIELD(arg0, u8 *, 0x432) = (u8) (M2C_FIELD(arg0, u8 *, 0x432) + 2);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x37C), s8 *, 0xC0) != 0) {
        M2C_FIELD(arg0, u8 *, 0x434) = (u8) (M2C_FIELD(arg0, u8 *, 0x434) + 1);
    }
    if (arg1 == 3) {
        func_ov006_020c5d64(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x37C), u8 *, 0x112));
        return;
    }
    func_ov006_020c3ec0(arg0, 0, M2C_FIELD(arg0, u8 *, 0x432), arg2, 0, 0);
    func_ov006_020c4688(arg0, M2C_FIELD(arg0, u8 *, 0x433), M2C_FIELD(arg0, u8 *, 0x434), arg2, 0);
}
