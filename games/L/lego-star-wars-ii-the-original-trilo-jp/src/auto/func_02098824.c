/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200ebe0();                         /* extern */
M2C_UNK func_02061c84();                         /* extern */
M2C_UNK func_020726f4();                            /* extern */
extern M2C_UNK data_02101eb4;
extern void **data_02109828;
extern s32 data_027e02a4;

void func_02098824(void *arg0) {
    func_020726f4();
    if (data_02109828 != NULL) {
        func_02061c84(M2C_FIELD(arg0, u16 *, 0x2B10));
        M2C_FIELD(*data_02109828, M2C_UNK(**)(void **, M2C_UNK), 0x18)(data_02109828, 1);
    }
    func_0200ebe0((data_027e02a4 * 0x38) + (s32) &data_02101eb4);
}
