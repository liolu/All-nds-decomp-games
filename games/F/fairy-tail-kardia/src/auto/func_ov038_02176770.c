/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov038_02175bac(void);

extern M2C_UNK data_ov038_021aeb54;

void func_ov038_02176770(void) {
    M2C_FIELD(&data_ov038_021aeb54, s32 *, 0x4) = 0;
    func_ov038_02175bac();
}
