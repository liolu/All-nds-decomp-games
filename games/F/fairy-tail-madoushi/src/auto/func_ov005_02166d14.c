/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02166984(void);
void func_ov005_02166a28(void);

extern M2C_UNK data_ov005_021def14;

void func_ov005_02166d14(void) {
    if (M2C_FIELD(&data_ov005_021def14, s32 *, 0x24) != 0) {
        func_ov005_02166a28();
        func_ov005_02166984();
    }
    M2C_FIELD(&data_ov005_021def14, s32 *, 0x24) = 0;
}
