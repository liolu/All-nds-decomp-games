/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_02008e44();                        /* extern */
void *func_02056114();             /* extern */
M2C_UNK func_020588ec();                 /* extern */
M2C_UNK func_020589a0();   /* extern */
extern M2C_UNK data_020f1a78;
extern M2C_UNK data_020f1b9c;
extern M2C_UNK data_020f1de0;
extern M2C_UNK data_020f1df4;
extern M2C_UNK data_020f1e08;
extern M2C_UNK data_020f1ecc;

void func_02056a50(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020f1a78;
    func_020589a0(arg0, &data_020f1b9c, arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020f1de0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020f1e08;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_020f1df4;
    func_020588ec(arg0 + 0xC, 0x18);
    func_02056114(
        func_02056114(arg0 + 8, func_02008e44(M2C_FIELD(
                                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8), void **, 8), s32 *, 4))),
        &data_020f1ecc);
    func_02056114(
        func_02056114(arg0 + 8, func_02008e44(M2C_FIELD(
                                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 4), void **, 4), s32 *, 4))),
        &data_020f1ecc);
    func_02056114(
        func_02056114(arg0 + 8, func_02008e44(M2C_FIELD(
                                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 0xC), void **, 4), s32 *, 4))),
        &data_020f1ecc);
    func_02056114(arg0 + 8, func_02008e44(0xA2D));
}
