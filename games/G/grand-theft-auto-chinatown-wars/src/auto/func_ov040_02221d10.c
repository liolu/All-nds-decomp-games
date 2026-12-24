/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bfe4c();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov040_02221f30;
extern M2C_UNK data_ov040_02222090;

void func_ov040_02221d10(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov040_02222090);
    func_020a2a3c(sp8, 0, 0);
    func_020a2eb0(sp8, 1, 1);
    func_02002a58(sp8);
    func_020170a4(1);
    func_020a6cf8(sp10, &data_021ec67c);
    func_02001c54(arg0 + 0x1C, sp10);
    func_020bfe4c(&data_021ebfe9, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov040_02221f30));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
