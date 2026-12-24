/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020bd528();              /* extern */
M2C_UNK func_ov048_02225bd0();                   /* extern */
M2C_UNK func_ov048_02225c48();        /* extern */
M2C_UNK func_ov048_02225c54();                   /* extern */
s32 func_ov048_02225e08();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov048_02227810;
extern M2C_UNK data_ov048_02227818;

void func_ov048_02225b40(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov048_02225e08() != 0) {
        func_020bd528(&data_021ebfe9, 1);
        func_ov048_02225c54(arg0);
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
        func_ov048_02225bd0(arg0 + 0x29C);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov048_02227818));
        func_ov048_02225c48(arg0 + 0x29C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_02227810));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
