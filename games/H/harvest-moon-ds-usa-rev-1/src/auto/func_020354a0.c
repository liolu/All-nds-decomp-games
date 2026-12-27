#include "m2c.h"

M2C_UNK func_020068e8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02006978(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020069dc(void *);                      /* extern */
M2C_UNK func_020179cc(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0201816c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02024cc0(M2C_UNK (*)(M2C_UNK *, M2C_UNK, s32), M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02025050(void *);                      /* extern */
M2C_UNK func_020c7928(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020ca338(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_02141c54(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_02151cb4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_02155bbc;
struct Pair {
    u16 a, b;
};
struct Ent {
    struct Pair p;
    u8 c, d, e, f;
};
extern struct Pair data_0215ebdc;
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_0217f598;
extern M2C_UNK data_0217f5bc;
extern M2C_UNK data_0217f668;
extern M2C_UNK data_02181ee8;
extern M2C_UNK data_02181f04;
extern M2C_UNK data_021825d8;
extern M2C_UNK data_02187150;
extern M2C_UNK data_0218718c;
extern s8 data_0219d11c[];
extern s8 data_0219d41c[];
extern s8 data_0219d43c[];
extern M2C_UNK func_02017d6c;
extern M2C_UNK func_02018360;

void *func_020354a0(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_020179cc(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02187150;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0218718c;
    M2C_FIELD(arg0, s32 *, 0x23B8)      = 1;
    M2C_FIELD(arg0, s32 *, 0x23BC)      = 1;
    func_02025050(arg0 + 0x53C0);
    temp_r4 = arg0 + 0x53CC;
    func_0201816c(temp_r4, 5, 0, 0, 0x10, 0x9C);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_02181ee8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02181f04;
    temp_r4_2                            = arg0 + 0x540C;
    func_0201816c(temp_r4_2, 5, 0, 0, 0x10, 0xB4);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_0217f3f8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_02181ee8;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02181f04;
    M2C_FIELD(arg0, s8 *, 0x544C)          = 1;
    func_02151cb4(arg0 + 0x5450, 0xA, 0x1C, &func_02017d6c, &func_02018360);
    temp_r4_3 = arg0 + 0x5568;
    func_02006978(temp_r4_3, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568) = &data_0217f668;
    func_020069dc(temp_r4_3 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568)   = &data_0217f598;
    M2C_FIELD(temp_r4_3, M2C_UNK **, 0xC) = &data_0217f5bc;
    {
        struct Pair pair = data_0215ebdc;
        struct Ent *e    = (struct Ent *) (arg0 + 0x5B78);
        do {
            e->p = pair;
            e->c = 0;
            e->d = 0;
            e->e = 0;
        } while (++e < (struct Ent *) (arg0 + 0x5BC8));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x5BD4) = &data_021825d8;
    M2C_FIELD(arg0, s8 *, 0x5C34)       = 1;
    M2C_FIELD(arg0, s32 *, 0x5C38)      = arg2;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & ~3) | 2;
    func_020068e8(arg0 + 0x5568, &data_02155bbc);
    func_02024cc0(func_02141c54, 0, 1, 0);
    func_02141c54(data_0219d11c, 0x20, data_0219d41c - data_0219d11c);
    func_020ca338(data_0219d11c + 0x300, 0x20, data_0219d43c - (data_0219d11c + 0x300), 0);
    func_020c7928(1, 1, 0);
    return arg0;
}
