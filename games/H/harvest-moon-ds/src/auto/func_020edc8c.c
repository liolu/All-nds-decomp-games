/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

M2C_UNK func_020c7724();                  /* extern */
M2C_UNK func_020c7734();       /* extern */
M2C_UNK func_020c77ac();                  /* extern */
M2C_UNK func_020c7850();  /* extern */
s32 func_020c9224();                         /* extern */
M2C_UNK func_020c9284();                     /* extern */
s32 func_020c9304();                         /* extern */
M2C_UNK func_020faac8();   /* extern */
M2C_UNK func_020fab44();   /* extern */
M2C_UNK func_020fab70();         /* extern */
M2C_UNK func_0213d90c();                          /* extern */
M2C_UNK func_0213e8cc();    /* extern */
M2C_UNK func_0213f580();          /* extern */
s32 func_0213f608();                         /* extern */
M2C_UNK func_0213f750();                     /* extern */
M2C_UNK func_0214129c(); /* extern */
M2C_UNK func_0214131c(); /* extern */
M2C_UNK func_021416e8();               /* extern */
extern u8 data_0215d620[];
struct Ent_;
extern M2C_UNK data_0217c70c;
extern M2C_UNK data_02181068;
extern M2C_UNK data_021937dc;
extern M2C_UNK data_021937f4;
extern s8 *data_021c8c5c;
extern M2C_UNK data_022c1f6c;
extern M2C_UNK *data_022c3f74;
extern M2C_UNK *data_022c3f78;
extern M2C_UNK *data_022c3f7c;
extern M2C_UNK func_020ed7b8;
extern M2C_UNK func_020eda9c;
extern M2C_UNK func_020edad8;
extern M2C_UNK func_0211f7cc;

typedef struct {
    s16 a, a2, b4, b6, b8, bA, bC, pad[9];
} Ent;
extern Ent data_022c1f70[];
typedef struct {
    M2C_UNK *vt;
    u8 pad[0x48];
} Surf;

void func_020edc8c(void) {
    Surf surf;
    s32 r[4];
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;
    u8 *var_r6;
    u8 temp_r0;
    u8 temp_r1;
    s8 *temp_r3;

    func_0214129c(3, 0x06003000, 0, 0x1000);
    var_r6 = data_0215d620;
    for (var_r5 = 0; var_r5 < 3; var_r5++) {
        Ent *e;
        data_022c1f70[var_r5].a = 0;
        e                       = &data_022c1f70[var_r5];
        e->b6                   = 0;
        e->b8                   = 0x100;
        e->b4                   = *var_r6++;
        e->bA                   = e->b4 + 0xF;
        e->bC                   = e->bA + 2;
    }
    M2C_FIELD(&data_022c1f6c, s8 *, 0)        = 0;
    M2C_FIELD(&data_022c1f6c, s8 *, 1)        = 0;
    M2C_FIELD(&data_022c1f6c, s16 *, 0xC4)    = 0;
    M2C_FIELD(&data_022c1f6c, u16 *, 0xD6)    = (u16) M2C_FIELD((s8 *) 0x0400000C, u16 *, 0);
    M2C_FIELD((s8 *) 0x0400000C, s16 *, 0x34) = 0;
    M2C_FIELD((s8 *) 0x0400000C, s16 *, 0x38) = 0xBF;
    M2C_FIELD((s8 *) 0x0400000C, u16 *, 0x3C) = (u16) ((M2C_FIELD((s8 *) 0x0400000C, u16 *, 0x3C) & ~0x3F) | 8);
    M2C_FIELD((s8 *) 0x0400000C, u16 *, 0x3E) = (u16) ((M2C_FIELD((s8 *) 0x0400000C, u16 *, 0x3E) & ~0x3F) | 0x37);
    *(s32 *) 0x04000000                       = (*(s32 *) 0x04000000 & ~0xE000) | 0x2000;
    surf.vt                                   = &data_0217c70c;
    func_020c7724(&surf);
    surf.vt = &data_02181068;
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) == 1) {
        func_020c7734(&surf, &data_021937dc);
    } else {
        func_020c7734(&surf, &data_021937f4);
    }
    func_020fab70(&surf, 1);
    func_020c7850(&surf, 0x10, r);
    temp_r2 = r[0] + 2;
    r[0]    = temp_r2;
    temp_r6 = r[1] - temp_r2;
    temp_r5 = func_020c9224(1);
    temp_r4 = func_020c9304(1);
    func_020fab44(&surf, r[0], temp_r6, temp_r5 + 2);
    func_021416e8(temp_r5 + 2, temp_r4 + 2, temp_r6);
    func_020c9284(1);
    func_020faac8(&surf, r[1], r[2] - r[1], 0x06004000);
    func_020faac8(&surf, r[2], r[3] - r[2], 0x06003100);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) ((M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & 0x43) | 0x604);
    M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) = (u16) (M2C_FIELD((s8 *) 0x0400000E, u16 *, 0) & ~3);
    func_0214131c(3, 0x06003100, 0x06003300, 0x100);
    func_0214131c(3, 0x06003100, 0x06003500, 0x100);
    M2C_FIELD(&data_022c1f6c, u16 *, 0xD4) = (u16) M2C_FIELD((s8 *) 0x0400000E, u16 *, 0x42);
    func_0213e8cc((s8 *) 0x0400000E + 0x42, 0x17, 0);
    M2C_FIELD(&data_022c1f6c, s32 *, 0xC8) = 0;
    M2C_FIELD(&data_022c1f6c, s32 *, 0xCC) = -0x100;
    M2C_FIELD(&data_022c1f6c, s32 *, 0xD0) = -0x800;
    M2C_FIELD(&data_022c1f6c, s32 *, 0xDC) = func_0213f608(4);
    func_0213f580(4, &func_020edad8);
    temp_r0 = data_0215d620[0] - 1;
    func_0213d90c(temp_r0);
    do {

    } while ((s32) * (volatile u16 *) 0x04000006 <= (s32) temp_r0);
    func_0213f750(4);
    *(u16 *) 0x04000004 |= 0x20;
    M2C_FIELD(&data_022c1f6c, s8 *, 0)    = 2;
    M2C_FIELD(&data_022c1f6c, s8 *, 0xC6) = 1;
    data_022c3f74                         = &func_020ed7b8;
    data_022c3f78                         = &func_020eda9c;
    data_022c3f7c                         = &func_0211f7cc;
    surf.vt                               = &data_0217c70c;
    func_020c77ac(&surf);
}
