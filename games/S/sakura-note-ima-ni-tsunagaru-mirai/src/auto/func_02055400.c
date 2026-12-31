/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *p[5];
} Ent;

typedef struct {
    u8 pad_00[10];
    u8 b[9];
    u8 pad_13[7];
} Cell;

typedef struct {
    Cell c[10];
} Row;

void func_0200dc40(void *arg0);
void func_0200dcc4(void *arg0);
extern Ent data_020963fc[];
extern M2C_UNK data_021c1500;

s32 func_02055400(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *ctx;
    Row *row;
    Cell *cell;

    func_0200dc40((u8 *) arg0 + 4);
    ctx = M2C_FIELD(&data_021c1500, void **, 8);
    row = (Row *) data_020963fc[M2C_FIELD(ctx, s32 *, 0x794)].p[arg1];
    row = &row[arg2];
    M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 0), s32 *, 0x30F4) = (s32) row;
    cell = &row->c[arg3];
    M2C_FIELD(arg0, u8 *, 0xAC) = cell->b[0];
    M2C_FIELD(arg0, u8 *, 0xAD) = cell->b[1];
    M2C_FIELD(arg0, u8 *, 0xAE) = cell->b[2];
    M2C_FIELD(arg0, u8 *, 0xAF) = cell->b[3];
    M2C_FIELD(arg0, u8 *, 0xB0) = cell->b[4];
    M2C_FIELD(arg0, u8 *, 0xB1) = cell->b[5];
    M2C_FIELD(arg0, u8 *, 0xB2) = cell->b[6];
    M2C_FIELD(arg0, u8 *, 0xB3) = cell->b[7];
    M2C_FIELD(arg0, u8 *, 0xB4) = cell->b[8];
    func_0200dcc4((u8 *) arg0 + 4);
    return 1;
}
