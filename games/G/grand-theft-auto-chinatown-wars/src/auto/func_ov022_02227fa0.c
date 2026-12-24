/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov022_02228010(); /* extern */
M2C_UNK func_ov022_02228018();           /* extern */
s32 func_ov022_0222801c();                    /* extern */
M2C_UNK func_ov022_02228044(); /* extern */
M2C_UNK func_ov022_0222885c();                /* extern */
M2C_UNK func_ov022_022288c4();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a3c0;

void func_ov022_02227fa0(void *arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_ov022_0222885c(arg0);
    func_ov022_022288c4(arg0);
    func_ov022_02228010(arg0 + 0x70, M2C_FIELD(arg0, s32 *, 0x884), M2C_FIELD(arg0, s32 *, 0x888),
                        M2C_FIELD(arg0, s32 *, 0x88C));
    func_ov022_02228018(arg0 + 0x70, func_ov022_0222801c(arg0 + 0xB8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a3c0));
    func_ov022_02228044(arg0 + 0x70, M2C_FIELD(arg0, s32 *, 0xB0), sp0);
    func_02002a58(sp0);
}
