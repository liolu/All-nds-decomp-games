#include "m2c.h"

M2C_UNK func_020069c0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02006a50(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02006ab4(void *);                      /* extern */
M2C_UNK func_020185c0(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_02018d60(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202598c(M2C_UNK (*)(M2C_UNK *, M2C_UNK, s32), M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02025d1c(void *);                      /* extern */
M2C_UNK func_020bca4c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020bf45c(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0213762c(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_02147414(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0214b098;
struct Pair {
    u16 a, b;
};
struct Ent {
    struct Pair p;
    u8 c, d, e, f;
};
extern struct Pair data_02154104;
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_02174b4c;
extern M2C_UNK data_02174b70;
extern M2C_UNK data_02174c1c;
extern M2C_UNK data_0217780c;
extern M2C_UNK data_02177828;
extern M2C_UNK data_02177f00;
extern M2C_UNK data_0217be04;
extern M2C_UNK data_0217be40;
extern s8 data_021920a8[];
extern s8 data_021923a8[];
extern s8 data_021923c8[];
extern M2C_UNK func_02018960;
extern M2C_UNK func_02018f54;

void *func_020362c4(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_020185c0(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0217be04;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217be40;
    M2C_FIELD(arg0, s32 *, 0x23B8)      = 1;
    M2C_FIELD(arg0, s32 *, 0x23BC)      = 1;
    func_02025d1c(arg0 + 0x53C0);
    temp_r4 = arg0 + 0x53CC;
    func_02018d60(temp_r4, 5, 0, 0, 0x10, 0x9C);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_021749c8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_0217780c;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02177828;
    temp_r4_2                            = arg0 + 0x540C;
    func_02018d60(temp_r4_2, 5, 0, 0, 0x10, 0xB4);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_021749c8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_0217780c;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02177828;
    M2C_FIELD(arg0, s8 *, 0x544C)          = 1;
    func_02147414(arg0 + 0x5450, 0xA, 0x1C, &func_02018960, &func_02018f54);
    temp_r4_3 = arg0 + 0x5568;
    func_02006a50(temp_r4_3, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568) = &data_02174c1c;
    func_02006ab4(temp_r4_3 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568)   = &data_02174b4c;
    M2C_FIELD(temp_r4_3, M2C_UNK **, 0xC) = &data_02174b70;
    {
        struct Pair pair = data_02154104;
        struct Ent *e    = (struct Ent *) (arg0 + 0x5B78);
        do {
            e->p = pair;
            e->c = 0;
            e->d = 0;
            e->e = 0;
        } while (++e < (struct Ent *) (arg0 + 0x5BC8));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x5BD4) = &data_02177f00;
    M2C_FIELD(arg0, s8 *, 0x5C34)       = 1;
    M2C_FIELD(arg0, s32 *, 0x5C38)      = arg2;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & ~3) | 2;
    func_020069c0(arg0 + 0x5568, &data_0214b098);
    func_0202598c(func_0213762c, 0, 1, 0);
    func_0213762c(data_021920a8, 0x20, data_021923a8 - data_021920a8);
    func_020bf45c(data_021920a8 + 0x300, 0x20, data_021923c8 - (data_021920a8 + 0x300), 0);
    func_020bca4c(1, 1, 0);
    return arg0;
}
