#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
extern M2C_UNK data_ov010_02202ac0;
extern M2C_UNK data_ov010_02202af0;

void *func_ov010_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02202ac0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_02202af0;
    func_0208c944(arg0 + 0x644);
    func_0208c944(arg0 + 0x664);
    func_02089acc(arg0 + 0x690);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
