/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020a6cf8();                  /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov023_022264d8;

void func_ov023_02221748(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a6cf8(sp10, arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x58) = (*(s32 *) sp10);
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(sp10, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(sp10, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020b400c(sp8, &data_021ec67c);
    func_020ac968(arg0 + 0x24, sp8, 0x100000);
    func_020a6c10(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_022264d8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
