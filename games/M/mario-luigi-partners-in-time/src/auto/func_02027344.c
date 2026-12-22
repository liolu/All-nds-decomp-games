/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02026ecc(); /* extern */
s32 *func_02030afc();                            /* extern */
void *func_02030b60();                           /* extern */
M2C_UNK func_02031ee4();           /* extern */
M2C_UNK func_02031f14();                    /* extern */
extern s32 data_0205ad54;
extern s32 data_0205ad58;
extern s32 data_0205ad64;

void func_02027344(void) {
    func_02031f14(data_0205ad58, data_0205ad64);
    func_02031ee4(data_0205ad54, 2, data_0205ad64);
    func_02026ecc((u32) (*func_02030afc(M2C_FIELD(func_02030b60(data_0205ad54), u16 *, 4)) << 8) >> 8, data_0205ad64, 0, 1, 0);
}
