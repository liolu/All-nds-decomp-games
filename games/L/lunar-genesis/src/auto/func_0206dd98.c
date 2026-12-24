/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_0206de88(u16);                             /* extern */
extern M2C_UNK data_020ab458;
extern u16 data_021392e4;
extern u16 data_021392e8;
extern M2C_UNK (*data_0213930c)(M2C_UNK *, u16, u16);

void func_0206dd98(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(9);
        return;
    }
    if (data_0213930c != NULL) {
        data_0213930c(&data_020ab458, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_021392e4 > (u32) temp_r3) {
        data_021392e4 = temp_r3;
        data_021392e8 = 1 << (temp_ip - 1);
    } else if (data_021392e4 == temp_r3) {
        data_021392e8 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_0206de88((u16) (temp_ip + 1));
    if (temp_r0 == 0x19) {
        _Z16unkfunc_021210f0i(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    _Z16unkfunc_021210f0i(9);
}
