/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adca0();        /* extern */
M2C_UNK func_020adcc0();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02227208;
extern M2C_UNK data_ov039_022272e0;

void func_ov039_022243dc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020adcc0(&data_021ec67c, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov039_02227208));
    func_020adca0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_022272e0));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
