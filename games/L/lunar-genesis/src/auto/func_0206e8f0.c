/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020830b0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020ab578;
extern M2C_UNK (*data_0213930c)(M2C_UNK *);
extern s32 data_02139314;
extern M2C_UNK data_021394e0;
extern M2C_UNK func_0206e730;

s32 func_0206e8f0(void) {
    if ((u32) (data_02139314 - 4) <= 2U) {
        if (data_0213930c != NULL) {
            data_0213930c(&data_020ab578);
        }
        return 1;
    }
    _Z16unkfunc_021210f0i(3);
    if (func_020830b0(&func_0206e730, &data_021394e0, 0, 1, 0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
