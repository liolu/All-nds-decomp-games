/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
void func_0200dcc4();
extern M2C_UNK data_020963fc;
extern M2C_UNK data_021c1500;

typedef struct {
    u8 pad[0x16];
    u16 v;
    u8 tail[2];
} Rec;
typedef Rec (*RecTbl)[10];

u16 func_02055338(void *arg0) {
    RecTbl *grp;
    RecTbl tbl;
    u16 r;

    func_0200dc40((u8 *) arg0 + 4);
    grp = (RecTbl *) ((u8 *) &data_020963fc + M2C_FIELD(M2C_FIELD(&data_021c1500, void **, 8), s32 *, 0x794) * 0x14);
    tbl = grp[*(s8 *) ((u8 *) arg0 + 0x90)];
    r = tbl[*(s8 *) ((u8 *) arg0 + 0x91)][*(s8 *) ((u8 *) arg0 + 0x92)].v;
    func_0200dcc4((u8 *) arg0 + 4);
    return r;
}
