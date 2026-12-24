/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020ace08();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov038_02222804();                /* extern */
s32 func_ov038_02222b38();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov038_022278b8;
extern M2C_UNK data_ov038_022278c0;

void func_ov038_02222908(void *arg0) {
    s32 sp0[2];

    if (func_ov038_02222b38() != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_022278c0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_022278b8));
    func_020ace08((M2C_UNK *) ((s8 *) &data_021ec67c + (M2C_FIELD(arg0, s32 *, 0xA8) * 8)), sp0);
    func_02002a58(sp0);
    func_02016c80(arg0 + 0xE0);
    func_ov038_02222804(arg0);
}
