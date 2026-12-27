/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020068e4(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02006974(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020069d8(void *);                      /* extern */
M2C_UNK func_020170a0(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_02017840(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02024370(M2C_UNK (*)(M2C_UNK *, M2C_UNK, s32), M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02024720(void *);                      /* extern */
M2C_UNK func_020c62fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020c8d08(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0213eefc(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_0214ef04(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_02152e0c;
struct Pair {
    u16 a, b;
};
struct Ent {
    struct Pair p;
    u8 c, d, e, f;
};
extern struct Pair data_0215be2c;
extern M2C_UNK data_0217c658;
extern M2C_UNK data_0217c674;
extern M2C_UNK data_0217c684;
extern M2C_UNK data_0217c7f8;
extern M2C_UNK data_0217c81c;
extern M2C_UNK data_0217c8c8;
extern M2C_UNK data_0217f26c;
extern M2C_UNK data_0217f288;
extern M2C_UNK data_0217f95c;
extern M2C_UNK data_021844d4;
extern M2C_UNK data_02184510;
extern s8 data_0219a364[];
extern s8 data_0219a664[];
extern s8 data_0219a684[];
extern M2C_UNK func_02017440;
extern M2C_UNK func_02017a34;

void *func_020347b0(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_020170a0(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021844d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_02184510;
    M2C_FIELD(arg0, s32 *, 0x23B8)      = 1;
    M2C_FIELD(arg0, s32 *, 0x23BC)      = 1;
    func_02024720(arg0 + 0x53C0);
    temp_r4 = arg0 + 0x53CC;
    func_02017840(temp_r4, 5, 0, 0, 0x10, 0x9C);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_0217c658;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217c674;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_0217f26c;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f288;
    temp_r4_2                            = arg0 + 0x540C;
    func_02017840(temp_r4_2, 5, 0, 0, 0x10, 0xB4);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217c684;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_0217c658;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217c674;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_0217f26c;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f288;
    M2C_FIELD(arg0, s8 *, 0x544C)          = 1;
    func_0214ef04(arg0 + 0x5450, 0xA, 0x1C, &func_02017440, &func_02017a34);
    temp_r4_3 = arg0 + 0x5568;
    func_02006974(temp_r4_3, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568) = &data_0217c8c8;
    func_020069d8(temp_r4_3 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568)   = &data_0217c7f8;
    M2C_FIELD(temp_r4_3, M2C_UNK **, 0xC) = &data_0217c81c;
    {
        struct Pair pair = data_0215be2c;
        struct Ent *e    = (struct Ent *) (arg0 + 0x5B78);
        do {
            e->p = pair;
            e->c = 0;
            e->d = 0;
            e->e = 0;
        } while (++e < (struct Ent *) (arg0 + 0x5BC8));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x5BD4) = &data_0217f95c;
    M2C_FIELD(arg0, s8 *, 0x5C34)       = 1;
    M2C_FIELD(arg0, s32 *, 0x5C38)      = arg2;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & ~3) | 2;
    func_020068e4(arg0 + 0x5568, &data_02152e0c);
    func_02024370(func_0213eefc, 0, 1, 0);
    func_0213eefc(data_0219a364, 0x20, data_0219a664 - data_0219a364);
    func_020c8d08(data_0219a364 + 0x300, 0x20, data_0219a684 - (data_0219a364 + 0x300), 0);
    func_020c62fc(1, 1, 0);
    return arg0;
}
