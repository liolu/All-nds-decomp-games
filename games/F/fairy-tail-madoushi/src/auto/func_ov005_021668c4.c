/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02166460(void);

extern M2C_UNK data_ov005_021def14;

void func_ov005_021668c4(void) {
    M2C_FIELD(&data_ov005_021def14, s32 *, 0x38) = 0;
    func_ov005_02166460();
}
