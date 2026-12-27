/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

M2C_UNK func_0202ffa8(); /* extern */
extern void func_02030780(void *, s32, s32, const char *, ...);
M2C_UNK func_0203086c();                      /* extern */
M2C_UNK func_020309c4();                            /* extern */
M2C_UNK func_02030bf0(); /* extern */
M2C_UNK func_02030c3c();                      /* extern */
M2C_UNK func_0203d9e4();   /* extern */
extern M2C_UNK data_02186934;
extern M2C_UNK data_02186944;
extern M2C_UNK data_02186954;
extern M2C_UNK data_02186968;
extern M2C_UNK data_02186978;
extern M2C_UNK data_02186988;
extern M2C_UNK data_02186998;
extern M2C_UNK data_021869a8;
extern M2C_UNK data_021869b8;
extern M2C_UNK data_021869c4;
extern M2C_UNK data_021869d4;
extern M2C_UNK data_021869e4;
extern M2C_UNK data_021869f8;
extern M2C_UNK data_02186a00;
extern M2C_UNK data_02186a10;
extern M2C_UNK data_02186a20;
extern void *data_021c8c5c;

typedef struct {
    u8 b[0x1C];
} Rec;
typedef struct {
    u8 pad[0x2B60];
    Rec recs[61];
    s32 count;
} Obj;

static inline void pr(void *o, s32 x, s32 y, Rec *t, s32 w, s32 c, s32 v) {
    func_0202ffa8(o, x, y, t, w, c, v);
}
static inline void cl3(void *o, s32 x, s32 y, s32 w, s32 a, s32 b, s32 c) {
    func_02030bf0(o, x, y, w, a, b, c);
}
static inline void set(void *o, s32 v) {
    M2C_FIELD(o, s32 *, 0xA0F0) = v;
}
void func_0203d660(void *arg0) {
    s32 zero;
    s32 var_r6;
    void *temp_r6;
    s32 temp_r5;
    s32 temp_r6_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    zero = 0;

    func_020309c4(arg0);
    set(arg0, 0);
    temp_r6   = data_021c8c5c + 0x743C;
    temp_r5   = M2C_FIELD(temp_r6, s32 *, 0x38);
    temp_r6_2 = M2C_FIELD(temp_r6, s32 *, 0x3C);
    pr(arg0, 0x30, 8, &((Obj *) arg0)->recs[((Obj *) arg0)->count++], 0x18C, 0, 1);
    cl3(arg0, 0x30, 8, 0x18C, 0, 0, 0);
    temp_r0 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0 == 1) {
        func_02030780(arg0, 3, 0, (const char *) &data_02186934);
    } else if (temp_r0 == 2) {
        func_02030780(arg0, 3, 0, (const char *) &data_02186944);
    } else if (temp_r0 == 3) {
        func_02030780(arg0, 3, 0, (const char *) &data_02186954);
    } else if (temp_r0 == 4) {
        func_02030780(arg0, 3, 0, (const char *) &data_02186968);
    } else if (temp_r0 == 5) {
        func_02030780(arg0, 3, 0, (const char *) &data_02186978);
    }
    temp_r0_2 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0_2 == 1) {
        func_02030780(arg0, 3, 2, (const char *) &data_02186988, temp_r5);
    } else if (temp_r0_2 == 2) {
        func_02030780(arg0, 3, 2, (const char *) &data_02186998, temp_r5);
    } else if (temp_r0_2 == 3) {
        func_02030780(arg0, 3, 2, (const char *) &data_021869a8, temp_r5);
    } else if (temp_r0_2 == 4) {
        func_02030780(arg0, 3, 2, (const char *) &data_021869b8, temp_r5);
    } else if (temp_r0_2 == 5) {
        func_02030780(arg0, 3, 2, (const char *) &data_021869c4, temp_r5);
    }
    func_02030bf0(arg0, 0x30, 0x30, 0x2A, 1, 0, 0);
    temp_r0_3 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0_3 == 1) {
        func_02030780(arg0, 3, 5, (const char *) &data_021869d4);
    } else if (temp_r0_3 == 2) {
        func_02030780(arg0, 3, 5, (const char *) &data_021869e4);
    } else if (temp_r0_3 == 3) {
        func_02030780(arg0, 3, 5, (const char *) &data_021869f8);
    } else if (temp_r0_3 == 4) {
        func_02030780(arg0, 3, 5, (const char *) &data_02186a00);
    } else if (temp_r0_3 == 5) {
        func_02030780(arg0, 3, 5, (const char *) &data_02186a10);
    }
    func_02030780(arg0, 3, 7, (const char *) &data_02186a20, temp_r6_2);
    zero += 10;
    var_r6 = 0;
    do {
        func_0203d9e4(arg0, 1, zero, var_r6);
        var_r6 += 1;
        zero += 4;
    } while (var_r6 < 4);
    func_02030c3c(arg0);
    func_0203086c(arg0);
}
