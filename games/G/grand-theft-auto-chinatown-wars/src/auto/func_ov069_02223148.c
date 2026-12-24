/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020b8bfc();
void func_020b7d30();
void func_02002008();
void func_020b7f50();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227a58;

void func_ov069_02223148(s32 arg0) {
    M2C_UNK sp14;
    M2C_UNK sp10;
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    if (temp_r0 == 0x10) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1EF) == 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0x3C) - 1) <= 1U)) {
        func_020a8364((s32) &data_021ec7a8, 0x4C9, 0, 0xF0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
        M2C_FIELD(arg0, u8 *, 0x1F0) = 1U;
        M2C_FIELD(arg0, u8 *, 0x1EF) = 1U;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1F0) != 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0x3C) - 3) <= 1U)) {
        func_020b8bfc(arg0 + 0x1C, 0xA);
    }
    func_020b7d30(arg0 + 0x1C, 0xE);
    func_02002008((s32) &sp10, 1);
    func_02002008((s32) &sp14, 0x28);
    func_020b7f50(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x3C)), 0, 0,
                  /* extra? */ 0x20000000, /* extra? */ &sp14, /* extra? */ &sp10);
    M2C_FIELD(arg0, s8 *, 0x1EC) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227a58));
}
