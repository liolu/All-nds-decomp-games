/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209b400();                            /* extern */
M2C_UNK func_0209b414();                            /* extern */
M2C_UNK func_0209b428();                            /* extern */
M2C_UNK func_020afc98(); /* extern */
extern u16 data_020e05d8;
extern void *data_020e05f4;
extern s32 data_020e05fc;
extern M2C_UNK func_02098f6c;

void func_0209935c(void) {
    if (data_020e05fc != 0) {
        data_020e05fc = 0;
        func_0209b414();
        func_020afc98(data_020e05d8, 0, 0, 0);
        func_0209b428();
        func_0209b400();
    }
    M2C_FIELD(data_020e05f4, M2C_UNK **, 0x14) = &func_02098f6c;
}
