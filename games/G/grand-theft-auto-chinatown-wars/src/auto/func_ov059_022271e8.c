/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov059_02227238();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov059_022296a0;

void func_ov059_022271e8(void *arg0) {
    func_ov059_02227238(&data_ov000_02217e78, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0x90) = 1;
    func_020a854c(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022296a0));
}
