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
extern M2C_UNK data_ov021_02231bf8;
extern M2C_UNK data_ov021_02231ec8;
extern M2C_UNK data_ov021_02232040;
extern M2C_UNK data_ov021_02232058;

void func_ov021_02222964(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov021_02232058));
    func_020aadbc(func_020aac74(0), 0x25, sp18);
    func_01ff80e0((*(s32 *) sp18), sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov021_02231ec8));
    func_020aadbc(func_020aac74(0), 0x24, sp10);
    func_01ff80e0((*(s32 *) sp10), sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_02231bf8));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02232040));
    func_020aadbc(func_020aac74(0), 0x27, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
