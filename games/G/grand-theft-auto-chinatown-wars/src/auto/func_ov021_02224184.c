/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();             /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02231bb0;
extern M2C_UNK data_ov021_02231d28;
extern M2C_UNK data_ov021_02231f50;

void func_ov021_02224184(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov021_02231d28));
    func_020b61e8(&data_021ebfe2, 0x1A4, sp10);
    func_01ff80e0((*(s32 *) sp10), sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_02231bb0));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02231f50));
    func_020aadbc(func_020aac74(0), 0x20, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
