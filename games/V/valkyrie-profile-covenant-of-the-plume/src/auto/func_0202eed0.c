/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202edc4();
M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02097530;
extern M2C_UNK data_02097564;
extern M2C_UNK data_020b33c0;
extern M2C_UNK data_020b36d4;
extern M2C_UNK data_020b36e4;

s32 func_0202eed0(s32 arg0) {
    s32 sp0;
    s32 temp_r0;
    void *obj;
    void *arg;

    *(M2C_UNK *) arg0                   = 0;
    temp_r0                             = func_0202edc4(&data_020b36e4, 0x40, &sp0);
    M2C_FIELD(&data_020b36d4, s32 *, 4) = temp_r0;
    if ((temp_r0 == 0) || (sp0 != 0)) {
        func_0202ce80(0, &data_02097530);
        *(M2C_UNK *) arg0 = -1;
        return -1;
    }
    if (M2C_FIELD(&data_020b36d4, s32 *, 0) != 0) {
        func_0202ce80(0, &data_02097564);
        *(M2C_UNK *) arg0 = -1;
        arg               = &data_020b33c0;
        obj               = (void *) M2C_FIELD(&data_020b36d4, s32 *, 4);
        (*(void (**)(void *, void *))(*(s32 *) obj))(obj, arg);
        M2C_FIELD(&data_020b36d4, s32 *, 4) = 0;
        return (s32) &data_020b36d4;
    }
    return M2C_FIELD(&data_020b36d4, s32 *, 0);
}
