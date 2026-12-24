/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020b4458();   /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov097_022268fc(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp8[5];
    s32 sp4[1];
    s32 sp0[1];

    func_020a6cf8(sp40, &data_021ec67c);
    func_020b4458(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x84), sp40);
    func_02001c44(sp4C);
    if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
        func_020a6cf8(sp34, arg0 + 0x5C);
        func_02001c54(sp4C, sp34);
        func_02001970(&sp8[1], 0x800);
        func_020a2b24(&sp4C[2], &sp8[1]);
        func_020a6d30(arg0 + 0x5C, sp4C, 0, 0);
        func_020a6cf8(sp28, &data_021ec67c);
        func_02001c54(sp4C, sp28);
        func_02001970(sp8, 0x800);
        func_020a2b24(&sp4C[2], sp8);
        func_020abd84(&data_021ec67c, sp4C, 1);
        return;
    }
    func_020a6cf8(sp1C, arg0 + 0x5C);
    func_02001c54(sp4C, sp1C);
    func_02001970(sp4, 0x800);
    func_020a29e0(&sp4C[2], sp4);
    func_020a6d30(arg0 + 0x5C, sp4C, 0, 0);
    func_020a6cf8(&sp8[2], &data_021ec67c);
    func_02001c54(sp4C, &sp8[2]);
    func_02001970(sp0, 0x800);
    func_020a29e0(&sp4C[2], sp0);
    func_020abd84(&data_021ec67c, sp4C, 1);
}
