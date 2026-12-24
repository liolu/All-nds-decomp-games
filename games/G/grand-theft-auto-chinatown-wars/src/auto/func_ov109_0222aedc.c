/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_ov109_0222af30();                   /* extern */
M2C_UNK func_ov109_0222af40();   /* extern */
M2C_UNK func_ov109_0222af54();        /* extern */
M2C_UNK func_ov109_0222af60();    /* extern */

void func_ov109_0222aedc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov109_0222af30(arg0 + 0xE4);
    func_02001970(&sp4, 0x1000);
    func_ov109_0222af40(arg0 + 0xE4, 0, &sp4);
    func_02002008(&sp0, 2);
    func_ov109_0222af54(arg0 + 0xE4, &sp0);
    func_ov109_0222af60(arg0 + 0xE4, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
}
