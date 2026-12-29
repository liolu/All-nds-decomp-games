/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_0213bd20;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk2;

typedef struct {
    u8 unk_00[0x169];
    u8 unk_169;
    u8 unk_16a[0x8];
    u16 unk_172;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02095090(M2C_UNK);
void func_02095104(M2C_UNK);
void func_02095874(M2C_UNK);
M2C_UNK func_020b39e4(M2C_UNK, M2C_UNK);
void func_020b3a24(M2C_UNK, M2C_UNK);
M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213bb18;
extern M2C_UNK data_0213be30;

void func_020b3864(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    u16 temp_r1;
    u16 temp_r4;

    if ((((Obj *) &data_0213ad48)->unk_04 != 0) &&
        ((func_020b39e4((s32) &data_0213be30, (s32) arg0->unk_172) == 0) || (arg0->unk_172 == 0xFF))) {
        temp_r1 = arg0->unk_172;
        if (((u32) temp_r1 >= 0x40U) && (temp_r1 != 0xFF)) {
            if (((u32) (((Unk2 *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 1) {
                func_02095104((s32) (u8) temp_r1);
            }
            temp_r4 = arg0->unk_172;
            if ((u32) temp_r4 < 0x80U) {
                temp_r6 = temp_r4 - 0x40;
                if (!((1 << (temp_r6 & 0x1F)) & *((M2C_UNK *) ((s8 *) &data_0213bd20 + (_s32_div_f(temp_r6, 0x20) * 4))))) {
                    if ((u32) temp_r4 >= 0x60U) {
                        if (arg0->unk_169 & 2) {
                            func_02095090(2);
                            temp_r6_2 = arg0->unk_172 - 0x40;
                            temp_r0   = _s32_div_f(temp_r6_2, 0x20);
                            *((M2C_UNK *) ((s8 *) &data_0213bd20 + (temp_r0 * 4))) =
                                *((M2C_UNK *) ((s8 *) &data_0213bd20 + (temp_r0 * 4))) | (1 << (temp_r6_2 & 0x1F));
                        }
                    } else if (((u32) temp_r4 >= 0x40U) && (arg0->unk_169 & 4)) {
                        func_02095090(1);
                        temp_r6_3 = arg0->unk_172 - 0x40;
                        temp_r0_2 = _s32_div_f(temp_r6_3, 0x20);
                        *((M2C_UNK *) ((s8 *) &data_0213bd20 + (temp_r0_2 * 4))) =
                            *((M2C_UNK *) ((s8 *) &data_0213bd20 + (temp_r0_2 * 4))) | (1 << (temp_r6_3 & 0x1F));
                    }
                }
            }
        }
        func_02095874((s32) arg0);
    }
    func_020b3a24((s32) &data_0213be30, (s32) arg0->unk_172);
}
