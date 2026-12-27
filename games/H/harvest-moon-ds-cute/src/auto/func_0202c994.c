#include "m2c.h"

M2C_UNK func_02006d00(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02006d90(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02006df4(void *);                      /* extern */
M2C_UNK func_0201372c(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_02013ecc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0201e998(M2C_UNK (*)(M2C_UNK *, M2C_UNK, s32), M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201ecf0(void *);                      /* extern */
M2C_UNK func_020af574(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020b1fc0(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0212b20c(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_0213b7bc(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0213e7fc;
struct Pair {
    u16 a, b;
};
struct Ent {
    struct Pair p;
    u8 c, d, e, f;
};
extern struct Pair data_02147368;
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_02169bb0;
extern M2C_UNK data_02169bd4;
extern M2C_UNK data_02169c80;
extern M2C_UNK data_0216b734;
extern M2C_UNK data_0216b750;
extern M2C_UNK data_0216b27c;
extern M2C_UNK data_0216eddc;
extern M2C_UNK data_0216ee18;
extern s8 data_0217dfd4[];
extern s8 data_0217e2d4[];
extern s8 data_0217e2f4[];
extern M2C_UNK func_02013acc;
extern M2C_UNK func_02012550;

void *func_0202c994(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_0201372c(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0216eddc;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0216ee18;
    M2C_FIELD(arg0, s32 *, 0x23B8)      = 1;
    M2C_FIELD(arg0, s32 *, 0x23BC)      = 1;
    func_0201ecf0(arg0 + 0x53C0);
    temp_r4 = arg0 + 0x53CC;
    func_02013ecc(temp_r4, 5, 0, 0, 0x10, 0x9C);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x53CC)  = &data_0216b734;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0216b750;
    temp_r4_2                            = arg0 + 0x540C;
    func_02013ecc(temp_r4_2, 5, 0, 0, 0x10, 0xB4);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = -0xC;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x20;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x18;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_02169a68;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x540C)    = &data_0216b734;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0216b750;
    M2C_FIELD(arg0, s8 *, 0x544C)          = 1;
    func_0213b7bc(arg0 + 0x5450, 0xA, 0x1C, &func_02013acc, &func_02012550);
    temp_r4_3 = arg0 + 0x5568;
    func_02006d90(temp_r4_3, 0x20, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568) = &data_02169c80;
    func_02006df4(temp_r4_3 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x5568)   = &data_02169bb0;
    M2C_FIELD(temp_r4_3, M2C_UNK **, 0xC) = &data_02169bd4;
    {
        struct Pair pair = data_02147368;
        struct Ent *e    = (struct Ent *) (arg0 + 0x5B78);
        do {
            e->p = pair;
            e->c = 0;
            e->d = 0;
            e->e = 0;
        } while (++e < (struct Ent *) (arg0 + 0x5BC8));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x5BD4) = &data_0216b27c;
    M2C_FIELD(arg0, s8 *, 0x5C34)       = 1;
    M2C_FIELD(arg0, s32 *, 0x5C38)      = arg2;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x0400100A                 = (*(u16 *) 0x0400100A & ~3) | 2;
    func_02006d00(arg0 + 0x5568, &data_0213e7fc);
    func_0201e998(func_0212b20c, 0, 1, 0);
    func_0212b20c(data_0217dfd4, 0x20, data_0217e2d4 - data_0217dfd4);
    func_020b1fc0(data_0217dfd4 + 0x300, 0x20, data_0217e2f4 - (data_0217dfd4 + 0x300), 0);
    func_020af574(1, 1, 0);
    return arg0;
}
