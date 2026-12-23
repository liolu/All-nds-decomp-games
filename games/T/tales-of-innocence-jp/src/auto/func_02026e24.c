/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020267cc();                         /* extern */
s32 func_02026a58();                                /* extern */
M2C_UNK func_02026c70();                   /* extern */
M2C_UNK func_020270e0();            /* extern */
extern M2C_UNK func_0202715c;

s32 func_02026e24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
        return 2;
    }
    if (func_02026a58() != 1) {
        return 2;
    }
    func_020270e0(arg0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) ((s32) ((0x04000204U >> 0xB) & *(u16 *) 0x04000204) >> 0xF);
    *(u16 *) 0x04000204 |= 0x04000204U >> 0xB;
    func_02026c70(&func_0202715c);
    func_020267cc(0x449);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    return 0;
}
