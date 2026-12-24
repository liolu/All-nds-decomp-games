/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
u16 _Z16unkfunc_0212244ct(u16);                     /* extern */
M2C_UNK func_02081c80();                            /* extern */
extern M2C_UNK data_020ab440;
extern u16 data_021392dc;
extern u16 data_021392e8;
extern M2C_UNK (*data_0213930c)(M2C_UNK *, u16);
extern s32 data_02139314;

u16 func_0206dcf0(void) {
    if (data_02139314 != 7) {
        func_02081c80();
    }
    _Z16unkfunc_021210f0i(1);
    data_021392dc = _Z16unkfunc_0212244ct(data_021392e8);
    if (data_0213930c != NULL) {
        data_0213930c(&data_020ab440, data_021392dc);
    }
    return data_021392dc;
}
