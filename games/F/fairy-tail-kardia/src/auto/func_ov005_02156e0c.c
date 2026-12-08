/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021565b8(void);
void func_ov005_02156670(void);

extern M2C_UNK data_ov005_02158120;

void func_ov005_02156e0c(void) {
    if (M2C_FIELD(&data_ov005_02158120, s32 *, 0x30) != 0) {
        func_ov005_02156670();
        func_ov005_021565b8();
    }
    M2C_FIELD(&data_ov005_02158120, s32 *, 0x30) = 0;
}
