/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf68];
    s8 unk_f68;
} Unk5;

typedef struct {
    u8 unk_00[0x706];
    u8 unk_706;
} Unk4;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
    u8 unk_20[0x3];
    u8 unk_23;
} Unk3;

typedef struct {
    u8 unk_00[0x1f8];
    s32 unk_1f8;
    s32 unk_1fc;
    u8 unk_200[0x2];
    s8 unk_202;
    u8 unk_203[0x17];
    s8 unk_21a;
    u8 unk_21b;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    M2C_UNK *unk_a8;
    u8 unk_ac[0xc];
    void *unk_b8;
} Obj;

void func_02095d64();
M2C_UNK func_020b7d20();                     /* extern */
s32 func_020d8d84();                         /* extern */
void *func_020d8e0c();                       /* extern */
M2C_UNK func_021060b8();  /* extern */
s8 func_02110004();                              /* extern */
extern M2C_UNK data_0213ad48;
extern u16 data_0213ad84;
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213bb18;
extern M2C_UNK data_0213bc1c;
extern u16 data_0213bd18;
extern M2C_UNK data_0213caa0;
extern M2C_UNK func_02072550;

void *func_0209cf10(void) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    Unk5 *var_r0;
    Unk3 *temp_r0;

    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, s8 *, 0x2F8C) = 1;
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
        (u8) ((M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~1) | 1);
    var_r0 = (Unk5 *) ((u32) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F62) << 0x1E) >> 0x1F);
    if ((u32) var_r0 == 0) {
        var_r0 = (Unk5 *) ((u32) data_0213ad84);
        if ((u32) var_r0 == 0) {
            if (func_020d8d84(6) != 0) {
                temp_r0 = (Unk3 *) func_020d8e0c(0);
                if (temp_r0 != 0) {
                    ((Unk1 *) &data_0213ad48)->unk_04 = 1;
                    func_02095d64();
                    func_021060b8(((Obj *) &data_0213b2b4)->unk_b8 + 0x2EA8, &data_0213bc1c, 0x50);
                    temp_r3 =
                        (((Unk2 *) &data_0213bb18)->unk_1fc & ~2) | ((((u32) (temp_r0->unk_1a << 0x1E) >> 0x1F) & 1) * 2);
                    ((Unk2 *) &data_0213bb18)->unk_1fc = temp_r3;
                    temp_r1 = (temp_r3 & ~0xC) | ((((u32) (temp_r0->unk_1a << 0x1B) >> 0x1E) & 3) * 4);
                    ((Unk2 *) &data_0213bb18)->unk_1fc = temp_r1;
                    temp_r3_2 = (temp_r1 & ~0xF0) | ((M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F88) & 0xF) * 0x10);
                    ((Unk2 *) &data_0213bb18)->unk_1fc = temp_r3_2;
                    ((Unk2 *) &data_0213bb18)->unk_1fc =
                        (s32) ((temp_r3_2 & ~0x300) | ((M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F89) & 3) << 8));
                    data_0213bd18                      = temp_r0->unk_18;
                    ((Unk2 *) &data_0213bb18)->unk_202 = func_02110004(data_0213bd18);
                    ((Unk2 *) &data_0213bb18)->unk_1f8 = (s32) temp_r0->unk_1c;
                    ((Unk2 *) &data_0213bb18)->unk_21a =
                        func_02110004(data_0213bd18 & ((1 << ((Unk4 *) &data_0213caa0)->unk_706) - 1));
                    ((Unk2 *) &data_0213bb18)->unk_21b = (u8) temp_r0->unk_23;
                    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                        (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~2);
                    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
                        (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~8);
                    func_020b7d20(0xF);
                    ((Obj *) &data_0213b2b4)->unk_a8 = &func_02072550;
                }
            }
            var_r0          = (Unk5 *) ((u32) (((Obj *) &data_0213b2b4)->unk_b8 + 0x2000));
            var_r0->unk_f68 = 6;
        }
    }
    return (void *) (u32) var_r0;
}
