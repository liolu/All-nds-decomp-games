/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov038_0216e218(void);
void func_ov038_0216e5cc(void);

extern M2C_UNK data_ov038_021ae7b4;

void func_ov038_0217570c(void) {
    M2C_FIELD(&data_ov038_021ae7b4, s32 *, 0x0) = 0;
    func_ov038_0216e218();
    func_ov038_0216e5cc();
}
