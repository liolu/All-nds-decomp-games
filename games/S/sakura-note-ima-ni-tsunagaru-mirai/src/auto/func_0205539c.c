/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *p[5];
} Ent;

typedef struct {
    u16 v[13];
} Cell;

typedef struct {
    Cell c[10];
} Row;

void func_0200dc40(void *arg0);
void func_0200dcc4(void *arg0);
extern M2C_UNK data_021c1500;
extern Ent data_020963fc[];

u16 func_0205539c(void *arg0) {
    Ent *tbl = data_020963fc;
    void *ctx;
    Row *rows;
    u16 r4;

    func_0200dc40((u8 *) arg0 + 4);
    ctx = M2C_FIELD(&data_021c1500, void **, 8);
    rows = (Row *) tbl[M2C_FIELD(ctx, s32 *, 0x794)].p[*(s8 *) ((u8 *) arg0 + 0x90)];
    r4 = rows[*(s8 *) ((u8 *) arg0 + 0x91)].c[*(s8 *) ((u8 *) arg0 + 0x92)].v[12];
    func_0200dcc4((u8 *) arg0 + 4);
    return r4;
}
