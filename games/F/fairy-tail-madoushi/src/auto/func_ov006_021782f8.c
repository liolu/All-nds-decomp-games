/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov006_02177678(void);

extern M2C_UNK data_ov006_0219d400;

void func_ov006_021782f8(void) {
    if (M2C_FIELD(&data_ov006_0219d400, s32 *, 8) == 0) {
        return;
    }
    func_ov006_02177678();
}
