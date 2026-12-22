/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209b400();                            /* extern */
M2C_UNK func_0209b414();                            /* extern */
M2C_UNK func_0209b428();                            /* extern */
M2C_UNK func_020afc98(); /* extern */
extern u16 data_020e05d8;
extern void *data_020e05f4;
extern s32 data_020e05fc;
extern M2C_UNK func_02098fd4;

void func_02097cc0(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    data_020e05f4 = arg0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return;
    }
    if (data_020e05fc != 0) {
        data_020e05fc = 0;
        func_0209b414();
        func_020afc98(data_020e05d8, 0, 0, 0);
        func_0209b428();
        func_0209b400();
    }
    M2C_FIELD(data_020e05f4, s32 *, 8)         = 1;
    M2C_FIELD(data_020e05f4, s32 *, 4)         = 0;
    M2C_FIELD(data_020e05f4, s32 *, 0)         = 0;
    M2C_FIELD(data_020e05f4, s32 *, 0xC)       = 0;
    M2C_FIELD(data_020e05f4, M2C_UNK **, 0x14) = &func_02098fd4;
    temp_r1                                    = M2C_FIELD(data_020e05f4, M2C_UNK(**)(s32), 0x20);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(data_020e05f4, s32 *, 0x28));
    M2C_FIELD(data_020e05f4, M2C_UNK(**)(s32), 0x20) = NULL;
    M2C_FIELD(data_020e05f4, s32 *, 0x28)            = 0;
}
